/*
 * XREFs of ?SetInUpdate@CApplicationTileInformation@@UAGJPAUIApplicationTileInformation@@@Z @ 0x69BE5B00
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_EnsureValidDefaultProperties@CApplicationTileInformation@@AAEJAAVCPropertyStoreHelper@@@Z @ 0x69BE64EB (-_EnsureValidDefaultProperties@CApplicationTileInformation@@AAEJAAVCPropertyStoreHelper@@@Z.c)
 */

int __stdcall CApplicationTileInformation::SetInUpdate(
        CApplicationTileInformation *this,
        struct IApplicationTileInformation *a2)
{
  int valid; // esi
  int (__thiscall *v3)(_DWORD, struct IApplicationTileInformation *, GUID *, void **); // esi
  void *v4; // esi
  int (__thiscall *v5)(_DWORD, void *, char *); // edi
  CApplicationTileInformation *v6; // ecx
  unsigned int v8; // [esp+10h] [ebp-18h] BYREF
  void *v9[5]; // [esp+14h] [ebp-14h] BYREF

  valid = -2147024809;
  if ( *((_DWORD *)this + 15) )
  {
    if ( *((_DWORD *)this + 15) == 1 && a2 )
    {
      v9[0] = 0;
      v9[4] = 0;
      v3 = **(int (__thiscall ***)(_DWORD, struct IApplicationTileInformation *, GUID *, void **))a2;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v9);
      valid = v3(v3, a2, &_GUID_df5215b5_fad0_42c0_933b_287727b1cd0c, v9);
      if ( valid >= 0 )
      {
        valid = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v9[0] + 20))(
                  *(_DWORD *)(*(_DWORD *)v9[0] + 20),
                  v9[0],
                  &v8);
        if ( valid >= 0 )
        {
          if ( v8 )
          {
            valid = -2147024809;
          }
          else
          {
            v4 = v9[0];
            v5 = *(int (__thiscall **)(_DWORD, void *, char *))(*(_DWORD *)v9[0] + 12);
            CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore((_DWORD *)this + 12);
            valid = v5(v5, v4, (char *)this + 48);
            if ( valid >= 0 )
            {
              valid = CApplicationTileInformation::_EnsureValidDefaultProperties(
                        v6,
                        (CApplicationTileInformation *)((char *)this + 48));
              if ( valid < 0 )
              {
                CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore((_DWORD *)this + 12);
              }
              else
              {
                *((_DWORD *)this + 14) &= 0xFFFF1FFD;
                *((_DWORD *)this + 15) = 2;
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v9);
    }
  }
  else
  {
    *((_DWORD *)this + 15) = -1;
    return 0;
  }
  return valid;
}
