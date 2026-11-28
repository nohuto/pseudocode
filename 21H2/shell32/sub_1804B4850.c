/*
 * XREFs of sub_1804B4850 @ 0x1804B4850
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1804B1E50 @ 0x1804B1E50 (sub_1804B1E50.c)
 */

__int64 __fastcall sub_1804B4850(LPVOID lpMem)
{
  unsigned __int32 v2; // edi
  LPVOID *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805EF4C0;
    v3 = (LPVOID *)*((_QWORD *)lpMem + 2);
    if ( v3 )
      sub_1804B1E50(v3, 1);
    sub_1800056F0((__int64 *)lpMem + 3);
    sub_18011498C(lpMem);
  }
  return v2;
}
