/*
 * XREFs of ??$make_unique@VInflateStream@@$$V$0A@@std@@YA?AV?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@0@XZ @ 0x1801B8B04
 * Callers:
 *     ?Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z @ 0x1801249E0 (-Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z.c)
 * Callees:
 *     ??0InflateStream@@QEAA@XZ @ 0x1800BE634 (--0InflateStream@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180149404 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<InflateStream,,0>(_QWORD *a1)
{
  InflateStream *v3; // [rsp+30h] [rbp+8h]

  v3 = (InflateStream *)operator new(0x60uLL);
  *a1 = InflateStream::InflateStream(v3);
  return a1;
}
