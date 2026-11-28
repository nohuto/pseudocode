/*
 * XREFs of ?GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAU_GUID@@@Z @ 0x69AAF7D5
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@@1PA_N@Z @ 0x69AB013D (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@@1PA_N@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?EnsureManager@NamespaceRestrictionHelper@@AAEJXZ @ 0x69AAF2D3 (-EnsureManager@NamespaceRestrictionHelper@@AAEJXZ.c)
 */

void *__thiscall NamespaceRestrictionHelper::GetKnownFolderIdFromItem(LPVOID *this, IUnknown *punk, struct _GUID *a3)
{
  void *v3; // eax
  void *v4; // esi
  void *v5; // edx
  LPVOID v6; // esi
  int (__thiscall *v7)(_DWORD, LPVOID, LPVOID, void **); // edi
  void *v8; // eax
  void *v9; // eax
  unsigned int v11; // [esp+0h] [ebp-40h]
  const char *v12; // [esp+4h] [ebp-3Ch]
  int v13; // [esp+8h] [ebp-38h]
  LPITEMIDLIST ppidl; // [esp+20h] [ebp-20h] BYREF
  char v16; // [esp+24h] [ebp-1Ch]
  LPVOID pv; // [esp+28h] [ebp-18h]
  void *v18[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v19; // [esp+3Ch] [ebp-4h]

  *a3 = GUID_NULL;
  v3 = NamespaceRestrictionHelper::EnsureManager(this);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    pv = 0;
    v19 = 0;
    ppidl = 0;
    v16 = 1;
    v4 = (void *)SHGetIDListFromObject(punk, &ppidl);
    if ( v16 )
    {
      v5 = pv;
      pv = ppidl;
      if ( v5 )
        CoTaskMemFree(v5);
    }
    if ( (int)v4 >= 0 )
    {
      v18[0] = 0;
      LOBYTE(v19) = 1;
      v6 = *this;
      v7 = *(int (__thiscall **)(_DWORD, LPVOID, LPVOID, void **))(*(_DWORD *)*this + 44);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v18);
      v4 = (void *)v7(v7, v6, pv, v18);
      if ( (int)v4 >= 0 )
      {
        v8 = (void *)(*(int (__thiscall **)(_DWORD, void *, struct _GUID *))(*(_DWORD *)v18[0] + 12))(
                       *(_DWORD *)(*(_DWORD *)v18[0] + 12),
                       v18[0],
                       a3);
        v4 = v8;
        if ( (int)v8 >= 0 )
          v4 = 0;
        else
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
            v8,
            v11,
            v12,
            v13);
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v18);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        v4,
        v11,
        v12,
        v13);
    }
    v19 = -1;
    v9 = pv;
    pv = 0;
    if ( v9 )
      CoTaskMemFree(v9);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      v3,
      v11,
      v12,
      v13);
  }
  return v4;
}
