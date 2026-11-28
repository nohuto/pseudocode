/*
 * XREFs of ?Execute@CExecuteTypeDelegator@@UAGJXZ @ 0x69BDA900
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetAsString@CPropVariant@@QBEJPAPAG@Z @ 0x69BD9BCB (-GetAsString@CPropVariant@@QBEJPAPAG@Z.c)
 *     ?_GetSelectedItem@CWRLExecuteCommandBase@@IAEJKABU_GUID@@PAPAX@Z @ 0x69BDA4C4 (-_GetSelectedItem@CWRLExecuteCommandBase@@IAEJKABU_GUID@@PAPAX@Z.c)
 *     ?_DelegateExecuteBasedOnType@CExecuteTypeDelegator@@AAEJPAUIShellItem@@PBG@Z @ 0x69BDAA63 (-_DelegateExecuteBasedOnType@CExecuteTypeDelegator@@AAEJPAUIShellItem@@PBG@Z.c)
 *     ?_SelectionCount@CWRLExecuteCommandBase@@IAEKXZ @ 0x69BDAC4F (-_SelectionCount@CWRLExecuteCommandBase@@IAEKXZ.c)
 */

HRESULT __stdcall CExecuteTypeDelegator::Execute(CExecuteTypeDelegator *this)
{
  HRESULT SelectedItem; // esi
  unsigned int v2; // edi
  const struct _GUID *v3; // ecx
  struct IShellItem *v4; // ecx
  PROPVARIANT pvar; // [esp+10h] [ebp-30h] BYREF
  PWSTR ppszOut; // [esp+20h] [ebp-20h] BYREF
  int v8; // [esp+24h] [ebp-1Ch]
  int v9; // [esp+28h] [ebp-18h]
  void *v10[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v11; // [esp+3Ch] [ebp-4h]

  SelectedItem = 0;
  v2 = 0;
  do
  {
    if ( v2 >= CWRLExecuteCommandBase::_SelectionCount(this) )
      break;
    v10[0] = 0;
    v11 = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v10);
    SelectedItem = CWRLExecuteCommandBase::_GetSelectedItem(this, v2, v3, v10);
    if ( SelectedItem >= 0 )
    {
      pvar.vt = 0;
      LOBYTE(v11) = 1;
      SelectedItem = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, PROPVARIANT *))(*(_DWORD *)v10[0] + 52))(
                       *(_DWORD *)(*(_DWORD *)v10[0] + 52),
                       v10[0],
                       &PKEY_ItemType,
                       &pvar);
      if ( SelectedItem >= 0 )
      {
        ppszOut = 0;
        v8 = 0;
        v9 = 0;
        LOBYTE(v11) = 2;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppszOut);
        v8 = -1;
        v9 = -1;
        SelectedItem = CPropVariant::GetAsString(&pvar, &ppszOut);
        if ( SelectedItem >= 0 )
          SelectedItem = CExecuteTypeDelegator::_DelegateExecuteBasedOnType(this, v4, ppszOut);
        LOBYTE(v11) = 3;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppszOut);
      }
      PropVariantClear(&pvar);
    }
    v11 = -1;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v10);
    ++v2;
  }
  while ( SelectedItem >= 0 );
  return SelectedItem;
}
