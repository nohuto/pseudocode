/*
 * XREFs of WPP_SF_SL @ 0x1801D48E0
 * Callers:
 *     ??1_Trace@@QEAA@XZ @ 0x1801D49B0 (--1_Trace@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_SL(TRACEHANDLE LoggerHandle, __int64 a2, __int64 a3, const WCHAR *a4, ...)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  const WCHAR *v7; // rax
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  if ( a4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a4[v5] );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10LL;
  }
  v7 = L"NULL";
  if ( a4 )
    v7 = a4;
  return TraceMessage(LoggerHandle, 0x2Bu, &WPP_4fe2a7da30c630366b37eac893510770_Traceguids, 0xBu, v7, v6, va, 4LL, 0LL);
}
