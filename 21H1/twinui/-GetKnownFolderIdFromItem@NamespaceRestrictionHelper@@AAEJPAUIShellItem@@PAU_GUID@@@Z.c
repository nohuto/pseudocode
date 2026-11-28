/*
 * XREFs of ?GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAU_GUID@@@Z @ 0x103310AB
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@@1PA_N@Z @ 0x10337580 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@@1PA_N@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?EnsureManager@NamespaceRestrictionHelper@@AAEJXZ @ 0x1032FFEE (-EnsureManager@NamespaceRestrictionHelper@@AAEJXZ.c)
 */

void *__thiscall NamespaceRestrictionHelper::GetKnownFolderIdFromItem(
        NamespaceRestrictionHelper *this,
        IUnknown *punk,
        struct _GUID *a3)
{
  void *v4; // eax
  void *v5; // esi
  HRESULT v6; // eax
  void *v7; // edx
  int v8; // edi
  void *v9; // eax
  void *v10; // eax
  unsigned int v12; // [esp+0h] [ebp-30h]
  const char *v13; // [esp+4h] [ebp-2Ch]
  int v14; // [esp+8h] [ebp-28h]
  LPITEMIDLIST ppidl; // [esp+14h] [ebp-1Ch] BYREF
  char v16; // [esp+18h] [ebp-18h]
  LPVOID pv; // [esp+1Ch] [ebp-14h]
  int v18[3]; // [esp+20h] [ebp-10h] BYREF
  int v19; // [esp+2Ch] [ebp-4h]
  int retaddr; // [esp+34h] [ebp+4h]

  *a3 = GUID_NULL;
  v4 = NamespaceRestrictionHelper::EnsureManager(this);
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    pv = 0;
    v19 = 1;
    ppidl = 0;
    v16 = 1;
    v6 = SHGetIDListFromObject(punk, &ppidl);
    LOBYTE(v19) = 0;
    v5 = (void *)v6;
    if ( v16 )
    {
      v7 = pv;
      pv = ppidl;
      if ( v7 )
        CoTaskMemFree(v7);
    }
    if ( (int)v5 >= 0 )
    {
      v18[0] = 0;
      LOBYTE(v19) = 2;
      v8 = *(_DWORD *)this;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v18);
      v5 = (void *)(*(int (__thiscall **)(_DWORD, int, LPVOID, int *))(*(_DWORD *)v8 + 44))(
                     *(_DWORD *)(*(_DWORD *)v8 + 44),
                     v8,
                     pv,
                     v18);
      if ( (int)v5 >= 0 )
      {
        v9 = (void *)(*(int (__thiscall **)(_DWORD, int, struct _GUID *))(*(_DWORD *)v18[0] + 12))(
                       *(_DWORD *)(*(_DWORD *)v18[0] + 12),
                       v18[0],
                       a3);
        v5 = v9;
        if ( (int)v9 >= 0 )
          v5 = 0;
        else
          wil::details::in1diag3::Return_Hr(
            477,
            retaddr,
            (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
            v9,
            v12,
            v13,
            v14);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v18);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        472,
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        v5,
        v12,
        v13,
        v14);
    }
    v10 = pv;
    pv = 0;
    if ( v10 )
      CoTaskMemFree(v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      467,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      v4,
      v12,
      v13,
      v14);
  }
  return v5;
}
