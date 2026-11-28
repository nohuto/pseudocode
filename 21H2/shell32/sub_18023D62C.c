/*
 * XREFs of sub_18023D62C @ 0x18023D62C
 * Callers:
 *     sub_1801F24E8 @ 0x1801F24E8 (sub_1801F24E8.c)
 *     sub_1801F3530 @ 0x1801F3530 (sub_1801F3530.c)
 *     sub_18023D6C4 @ 0x18023D6C4 (sub_18023D6C4.c)
 * Callees:
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023D544 @ 0x18023D544 (sub_18023D544.c)
 */

__int64 __fastcall sub_18023D62C(LPCITEMIDLIST pidl, _QWORD *a2, LPITEMIDLIST *a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = SHBindToObject(0LL, pidl, 0LL, &stru_18061BF50, (void **)&v7);
  if ( v5 >= 0 )
  {
    v5 = sub_18023D544(v7, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
