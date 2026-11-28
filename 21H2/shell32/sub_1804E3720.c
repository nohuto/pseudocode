/*
 * XREFs of sub_1804E3720 @ 0x1804E3720
 * Callers:
 *     sub_1804E37E0 @ 0x1804E37E0 (sub_1804E37E0.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804E15D8 @ 0x1804E15D8 (sub_1804E15D8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804E3720(__int64 a1, unsigned int a2, void **a3)
{
  int v5; // ebx
  __int64 v6; // r8
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  if ( a2 < 6 )
  {
    ppv = 0LL;
    v5 = SHGetKnownFolderItem_0((const KNOWNFOLDERID *const)&unk_180700A10 + a2, KF_FLAG_DEFAULT, 0LL, &riid, &ppv);
    if ( v5 >= 0 )
      v5 = sub_1804E15D8((__int64)ppv, *(_BYTE *)(a1 + 12), v6, a3);
    sub_180006170((__int64 *)&ppv);
  }
  else
  {
    return 1;
  }
  return (unsigned int)v5;
}
