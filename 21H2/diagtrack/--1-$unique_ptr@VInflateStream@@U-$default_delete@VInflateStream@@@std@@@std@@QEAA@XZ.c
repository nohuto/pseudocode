/*
 * XREFs of ??1?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@std@@QEAA@XZ @ 0x180146254
 * Callers:
 *     ?Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z @ 0x180123FA0 (-Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z.c)
 *     ??1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801455AC (--1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??R?$default_delete@VInflateStream@@@std@@QEBAXPEAVInflateStream@@@Z @ 0x1801B969C (--R-$default_delete@VInflateStream@@@std@@QEBAXPEAVInflateStream@@@Z.c)
 */

__int64 __fastcall std::unique_ptr<InflateStream>::~unique_ptr<InflateStream>(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<InflateStream>::operator()();
  return result;
}
