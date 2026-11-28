/*
 * XREFs of sub_18056F0A0 @ 0x18056F0A0
 * Callers:
 *     sub_180571BA0 @ 0x180571BA0 (sub_180571BA0.c)
 *     sub_180571CE0 @ 0x180571CE0 (sub_180571CE0.c)
 *     sub_180572064 @ 0x180572064 (sub_180572064.c)
 *     sub_180573C70 @ 0x180573C70 (sub_180573C70.c)
 * Callees:
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     SHELL32_20 @ 0x18008DE20 (SHELL32_20.c)
 *     ILRemoveLastID @ 0x1800D8910 (ILRemoveLastID.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18056F0A0(IUnknown *a1, ITEMIDLIST *a2, unsigned int a3)
{
  HRESULT v5; // edi
  ITEMIDLIST *v6; // rax
  ITEMIDLIST *v7; // rbx
  void *ppvOut; // [rsp+20h] [rbp-88h] BYREF
  int v10[12]; // [rsp+30h] [rbp-78h] BYREF
  ITEMIDLIST *v11; // [rsp+60h] [rbp-48h]
  LPITEMIDLIST ID; // [rsp+68h] [rbp-40h]

  v5 = IUnknown_QueryService(a1, &SID_SMenuBandParent, &stru_180632880, &ppvOut);
  if ( v5 >= 0 )
  {
    v6 = (ITEMIDLIST *)SHELL32_20(&a2->mkid.cb);
    v7 = v6;
    if ( v6 )
    {
      ILRemoveLastID(v6);
      v10[0] = 1;
      v11 = v7;
      ID = ILFindLastID(a2);
      v5 = (*(__int64 (__fastcall **)(void *, int *, _QWORD))(*(_QWORD *)ppvOut + 72LL))(ppvOut, v10, a3);
      CoTaskMemFree(v7);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v5;
}
