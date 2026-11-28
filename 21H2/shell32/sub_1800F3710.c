/*
 * XREFs of sub_1800F3710 @ 0x1800F3710
 * Callers:
 *     sub_1800F3D4C @ 0x1800F3D4C (sub_1800F3D4C.c)
 *     sub_1800F3E40 @ 0x1800F3E40 (sub_1800F3E40.c)
 *     sub_1800F3FD0 @ 0x1800F3FD0 (sub_1800F3FD0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180059218 @ 0x180059218 (sub_180059218.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_1800F3848 @ 0x1800F3848 (sub_1800F3848.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800F3710(__int64 a1, void *a2)
{
  __int64 *v2; // r15
  __int64 *v5; // rsi
  HRESULT v6; // edi
  const ITEMIDLIST *v7; // rcx
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, _QWORD, _QWORD, __int64 *); // rbx
  unsigned int v10; // eax
  void *ppv; // [rsp+30h] [rbp-38h] BYREF

  v2 = (__int64 *)(a1 + 64);
  sub_180034C18((__int64 *)(a1 + 64));
  v5 = (__int64 *)(a1 + 72);
  sub_180034C40((__int64 *)(a1 + 72));
  v6 = -2147024882;
  sub_180059218((volatile __int64 *)(a1 + 80), a2);
  v7 = *(const ITEMIDLIST **)(a1 + 80);
  if ( !v7 )
    goto LABEL_8;
  v6 = SHCreateItemFromIDList(v7, &riid, &ppv);
  if ( v6 < 0 )
    goto LABEL_8;
  v6 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, const IID *, __int64))(*(_QWORD *)ppv + 24LL))(
         ppv,
         0LL,
         &unk_18061F088,
         &stru_18061F0F8,
         a1 + 72);
  if ( v6 >= 0 )
  {
    v8 = *v5;
    v9 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)*v5 + 32LL);
    v10 = sub_1800F3848(a1, ppv);
    v6 = v9(v8, 0LL, v10, v2);
    if ( v6 )
      v6 = -2147467259;
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( v6 < 0 )
  {
LABEL_8:
    sub_180034C18(v2);
    sub_180034C40((__int64 *)(a1 + 72));
    sub_180059218((volatile __int64 *)(a1 + 80), 0LL);
  }
  return (unsigned int)v6;
}
