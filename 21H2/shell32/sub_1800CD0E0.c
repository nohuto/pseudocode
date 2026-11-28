/*
 * XREFs of sub_1800CD0E0 @ 0x1800CD0E0
 * Callers:
 *     sub_1800CD034 @ 0x1800CD034 (sub_1800CD034.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180290050 @ 0x180290050 (sub_180290050.c)
 */

__int64 __fastcall sub_1800CD0E0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi
  void *v4; // rcx

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805C12F8;
    v4 = (void *)*((_QWORD *)lpMem + 2);
    if ( v4 )
      sub_180290050(v4);
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
