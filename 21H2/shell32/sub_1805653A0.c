/*
 * XREFs of sub_1805653A0 @ 0x1805653A0
 * Callers:
 *     sub_180574030 @ 0x180574030 (sub_180574030.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18053EE58 @ 0x18053EE58 (sub_18053EE58.c)
 *     sub_1805635FC @ 0x1805635FC (sub_1805635FC.c)
 */

__int64 __fastcall sub_1805653A0(IUnknown *punk, unsigned int a2, int a3)
{
  int Site; // ebx
  ITEMIDLIST *v6; // rdi
  void *ppv; // [rsp+30h] [rbp-28h] BYREF

  Site = -2147467259;
  v6 = (ITEMIDLIST *)sub_1805635FC((__int64)punk, a2, 0LL);
  if ( v6 )
  {
    Site = IUnknown_GetSite(punk, &iid, &ppv);
    if ( Site >= 0 )
    {
      Site = sub_18053EE58((IUnknown *)punk[27].lpVtbl, v6, (IUnknown *)ppv, a3 != 0 ? 0x20 : 0);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree(v6);
  }
  return (unsigned int)Site;
}
