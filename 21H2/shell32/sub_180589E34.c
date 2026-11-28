/*
 * XREFs of sub_180589E34 @ 0x180589E34
 * Callers:
 *     sub_180037EF8 @ 0x180037EF8 (sub_180037EF8.c)
 *     sub_180589C00 @ 0x180589C00 (sub_180589C00.c)
 *     sub_18058B590 @ 0x18058B590 (sub_18058B590.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 */

__int64 __fastcall sub_180589E34(char *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem);
  if ( !v2 && lpMem )
  {
    DeleteCriticalSection((LPCRITICAL_SECTION)(lpMem + 32));
    DeleteCriticalSection((LPCRITICAL_SECTION)(lpMem + 72));
    sub_180069DF0(lpMem);
  }
  return v2;
}
