/*
 * XREFs of RtlStringCbPrintfW @ 0x18004BB24
 * Callers:
 *     ConsoleAllocate @ 0x1800487DC (ConsoleAllocate.c)
 * Callees:
 *     RtlStringVPrintfWorkerW_0 @ 0x1800332C4 (RtlStringVPrintfWorkerW_0.c)
 */

__int64 RtlStringCbPrintfW(wchar_t *a1, unsigned __int64 a2, const wchar_t *a3, ...)
{
  __int64 v3; // rdx
  int v4; // r9d
  va_list va; // [rsp+58h] [rbp+20h] BYREF

  va_start(va, a3);
  v3 = a2 >> 1;
  v4 = 0;
  if ( (unsigned __int64)(v3 - 1) > 0x7FFFFFFE )
    v4 = -1073741811;
  if ( v4 < 0 )
  {
    if ( v3 )
      *a1 = 0;
  }
  else
  {
    return (unsigned int)RtlStringVPrintfWorkerW_0(a1, v3, (__int64)a3, a3, va);
  }
  return (unsigned int)v4;
}
