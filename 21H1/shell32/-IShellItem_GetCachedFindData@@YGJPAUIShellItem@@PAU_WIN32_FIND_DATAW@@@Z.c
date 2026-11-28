/*
 * XREFs of ?IShellItem_GetCachedFindData@@YGJPAUIShellItem@@PAU_WIN32_FIND_DATAW@@@Z @ 0x69BF50F4
 * Callers:
 *     ?IShellItem_IsPartialCloudFilePlaceholderFromFindData@@YG_NPAUIShellItem@@@Z @ 0x69BF51F3 (-IShellItem_IsPartialCloudFilePlaceholderFromFindData@@YG_NPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetBuffer@PropVariant@wil@@QBEJPAXI@Z @ 0x69AC6E6C (-GetBuffer@PropVariant@wil@@QBEJPAXI@Z.c)
 */

int __fastcall IShellItem_GetCachedFindData(int (__thiscall ***a1)(_DWORD, _DWORD, GUID *, void **), void *a2)
{
  int (__thiscall *v4)(_DWORD, _DWORD, GUID *, void **); // esi
  void *v5; // eax
  int v6; // esi
  void *v7; // eax
  unsigned int v8; // ecx
  void *Buffer; // eax
  size_t v11; // [esp-4h] [ebp-294h]
  unsigned int v12; // [esp+0h] [ebp-290h]
  const char *v13; // [esp+4h] [ebp-28Ch]
  int v14; // [esp+8h] [ebp-288h]
  _BYTE v15[596]; // [esp+10h] [ebp-280h] BYREF
  void *pv; // [esp+264h] [ebp-2Ch]
  PROPVARIANT pvar; // [esp+268h] [ebp-28h] BYREF
  void *v18[4]; // [esp+27Ch] [ebp-14h] BYREF
  int v19; // [esp+28Ch] [ebp-4h]

  pv = a2;
  LODWORD(v11) = 592;
  memset(v15, 0, v11);
  v18[0] = 0;
  qmemcpy(a2, v15, 0x250u);
  v19 = 0;
  v4 = **a1;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v18);
  v5 = (void *)v4(v4, a1, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, v18);
  v6 = (int)v5;
  if ( (int)v5 >= 0 )
  {
    pvar.vt = 0;
    LOBYTE(v19) = 1;
    v7 = (void *)(*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, PROPVARIANT *))(*(_DWORD *)v18[0] + 52))(
                   *(_DWORD *)(*(_DWORD *)v18[0] + 52),
                   v18[0],
                   &PKEY_FindData,
                   &pvar);
    v6 = (int)v7;
    if ( (int)v7 >= 0 )
    {
      if ( pvar.vt )
      {
        Buffer = (void *)wil::PropVariant::GetBuffer(&pvar, pv, v8);
        v6 = (int)Buffer;
        if ( (int)Buffer >= 0 )
          v6 = 0;
        else
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\cfutil.h",
            Buffer,
            v12,
            v13,
            v14);
      }
      else
      {
        v6 = -2147023728;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\cfutil.h",
        v7,
        v12,
        v13,
        v14);
    }
    PropVariantClear(&pvar);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\cfutil.h",
      v5,
      v12,
      v13,
      v14);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v18);
  return v6;
}
