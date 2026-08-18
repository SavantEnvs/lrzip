// Build-time LeakSanitizer off-switch (ASan and UBSan stay on). lrzip is a run-once CLI that never
// frees several control-struct buffers, so every decode would otherwise end in a leak report.
extern "C" int __lsan_is_turned_off() { return 1; }
