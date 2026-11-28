/*
 * XREFs of sub_180202B70 @ 0x180202B70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18014F8B4 @ 0x18014F8B4 (sub_18014F8B4.c)
 */

__int64 __fastcall sub_180202B70(char *lpMem)
{
  unsigned __int32 v2; // edi
  __int64 *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 6);
  if ( !v2 && lpMem )
  {
    v3 = (__int64 *)(lpMem + 16);
    if ( *v3 )
      sub_18014F8B4(v3);
    if ( *((_QWORD *)lpMem + 1) )
      sub_18014F8B4((__int64 *)lpMem + 1);
    sub_18011498C(lpMem);
  }
  return v2;
}
