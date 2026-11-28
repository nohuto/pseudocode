/*
 * XREFs of sub_180514E00 @ 0x180514E00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18051360C @ 0x18051360C (sub_18051360C.c)
 *     sub_180521A10 @ 0x180521A10 (sub_180521A10.c)
 */

__int64 __fastcall sub_180514E00(LPCITEMIDLIST *a1, __int64 a2, __int64 a3)
{
  HRESULT v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  void *ppv; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v10[16]; // [rsp+38h] [rbp-20h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)a1, &stru_180649C40, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v10);
  v4 = SHCreateItemFromIDList(*a1, &riid, &ppv);
  v5 = 0LL;
  if ( v4 >= 0 )
  {
    LOBYTE(v5) = *((_DWORD *)a1 + 2) == 0;
    sub_180521A10(ppv, v5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  sub_18051360C((LPVOID *)a1);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v6, &stru_18064B510, v7, 1u, (PEVENT_DATA_DESCRIPTOR)v10);
  return 0LL;
}
