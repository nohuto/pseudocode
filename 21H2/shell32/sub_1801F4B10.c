/*
 * XREFs of sub_1801F4B10 @ 0x1801F4B10
 * Callers:
 *     sub_1801EDDF0 @ 0x1801EDDF0 (sub_1801EDDF0.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 *     sub_1800FEB2C @ 0x1800FEB2C (sub_1800FEB2C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023D6C4 @ 0x18023D6C4 (sub_18023D6C4.c)
 *     sub_1803BEA14 @ 0x1803BEA14 (sub_1803BEA14.c)
 */

__int64 __fastcall sub_1801F4B10(LPCITEMIDLIST pidl, _WORD *a2, __int64 a3)
{
  int v5; // ebx
  __int64 v6; // rdi
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  void *ppv; // [rsp+28h] [rbp-30h] BYREF

  *a2 = 0;
  if ( (int)sub_18023D6C4(pidl, &stru_180625870, a3, &ppv) >= 0
    || (v5 = SHCreateItemFromIDList(pidl, &riid, &ppv), v5 >= 0) )
  {
    v5 = sub_1803BEA14(ppv, &v8);
    if ( v5 >= 0 )
    {
      v6 = v8;
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 392LL))(v8) )
        v5 = sub_1800FEB2C(v6, a2);
      else
        v5 = -2147467259;
      sub_1800AB7BC(v6);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
