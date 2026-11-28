/*
 * XREFs of sub_180586DF0 @ 0x180586DF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_180123044 @ 0x180123044 (sub_180123044.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180586DF0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805CFD18;
    sub_180123044((_QWORD *)lpMem + 3);
    sub_180069DF0((LPVOID)lpMem);
  }
  return v2;
}
