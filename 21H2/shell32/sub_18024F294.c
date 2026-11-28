/*
 * XREFs of sub_18024F294 @ 0x18024F294
 * Callers:
 *     sub_180250464 @ 0x180250464 (sub_180250464.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18024F294(const ITEMIDLIST *a1)
{
  int v1; // edi
  int v2; // esi
  unsigned int v3; // ebx
  int v5; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h] BYREF
  void *v7; // [rsp+40h] [rbp-18h] BYREF

  v1 = 0;
  v7 = 0LL;
  if ( SHCreateItemFromIDList(a1, &riid, &v7) < 0 )
    goto LABEL_9;
  v6 = 0LL;
  v2 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, void *, __int64 *))(*(_QWORD *)v7 + 24LL))(
         v7,
         0LL,
         &unk_18061F088,
         &unk_180652B50,
         &v6);
  v3 = 1;
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 192LL))(v6, &v5);
    if ( v2 >= 0 && (v5 == 2 || v5 == 11) )
      v1 = 1;
  }
  sub_1800056F0(&v6);
  if ( v2 < 0 || !v1 )
LABEL_9:
    v3 = 0;
  sub_180006170((__int64 *)&v7);
  return v3;
}
