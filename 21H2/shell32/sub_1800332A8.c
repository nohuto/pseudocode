/*
 * XREFs of sub_1800332A8 @ 0x1800332A8
 * Callers:
 *     sub_180030EA8 @ 0x180030EA8 (sub_180030EA8.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180030DF8 @ 0x180030DF8 (sub_180030DF8.c)
 *     sub_180032E70 @ 0x180032E70 (sub_180032E70.c)
 *     sub_1800334AC @ 0x1800334AC (sub_1800334AC.c)
 *     SHSetTemporaryPropertyForItem @ 0x1800D99C0 (SHSetTemporaryPropertyForItem.c)
 *     sub_18010802C @ 0x18010802C (sub_18010802C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800332A8(__int64 a1)
{
  void **ppv; // r14
  HRESULT Instance_0; // edi
  bool v5; // bl
  bool v6; // bl
  bool v7; // bl
  PROPVARIANT propvar; // [rsp+30h] [rbp-30h] BYREF
  IShellItem *psi; // [rsp+48h] [rbp-18h] BYREF
  __int64 v10; // [rsp+50h] [rbp-10h] BYREF

  ppv = (void **)(a1 + 496);
  sub_180018090((__int64 *)(a1 + 496));
  Instance_0 = SHCoCreateInstance_0(0LL, &stru_180624AD0, 0LL, &stru_18061F018, ppv);
  if ( Instance_0 >= 0 )
  {
    v10 = 0LL;
    sub_180018090(&v10);
    if ( (int)sub_1800334AC(0) < 0 )
      goto LABEL_8;
    psi = 0LL;
    Instance_0 = sub_18010802C(ppv, &psi);
    if ( Instance_0 >= 0 )
      Instance_0 = ((__int64 (__fastcall *)(IShellItem *, __int64))psi->lpVtbl->GetDisplayName)(psi, v10);
    sub_18001757C((__int64 *)&psi);
    if ( Instance_0 < 0 )
    {
LABEL_8:
      Instance_0 = 0;
      if ( (int)sub_180032E70(a1) >= 0 )
      {
        propvar.vt = 11;
        propvar.iVal = -1;
        v5 = SHSetTemporaryPropertyForItem(*(IShellItem **)(a1 + 520), &propkey, &propvar) >= 0;
        PropVariantClear(&propvar);
        if ( v5 )
          (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)*ppv + 40LL))(*ppv, *(_QWORD *)(a1 + 520));
      }
      if ( (int)sub_180030DF8(a1) >= 0 )
      {
        propvar.vt = 11;
        propvar.iVal = -1;
        v7 = SHSetTemporaryPropertyForItem(*(IShellItem **)(a1 + 504), &propkey, &propvar) >= 0;
        PropVariantClear(&propvar);
        if ( v7 )
          (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)*ppv + 40LL))(*ppv, *(_QWORD *)(a1 + 504));
      }
      psi = 0LL;
      sub_180018090((__int64 *)&psi);
      if ( SHGetKnownFolderItem_0(&stru_180616FE0, KF_FLAG_DEFAULT, 0LL, &riid, (void **)&psi) >= 0 )
      {
        propvar.vt = 11;
        propvar.iVal = -1;
        v6 = SHSetTemporaryPropertyForItem(psi, &propkey, &propvar) >= 0;
        PropVariantClear(&propvar);
        if ( v6 )
          (*(void (__fastcall **)(void *, IShellItem *))(*(_QWORD *)*ppv + 40LL))(*ppv, psi);
      }
      sub_180018090((__int64 *)&psi);
    }
    sub_180018090(&v10);
  }
  return (unsigned int)Instance_0;
}
