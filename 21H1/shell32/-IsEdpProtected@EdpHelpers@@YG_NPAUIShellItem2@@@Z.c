/*
 * XREFs of ?IsEdpProtected@EdpHelpers@@YG_NPAUIShellItem2@@@Z @ 0x69C1FFE6
 * Callers:
 *     ?_BuildAttributeAdorner@CThumbnailAdornerFactory@@AAEJPAUIShellItem2@@PAPAUIImageListImageDecorator@@@Z @ 0x698C5BFF (-_BuildAttributeAdorner@CThumbnailAdornerFactory@@AAEJPAUIShellItem2@@PAPAUIImageListImageDecora.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetAllEnrolledEnterpriseIdentities@EdpHelpers@@YGJPAUtagPROPVARIANT@@@Z @ 0x69C1FD76 (-GetAllEnrolledEnterpriseIdentities@EdpHelpers@@YGJPAUtagPROPVARIANT@@@Z.c)
 *     ?IsEnterpriseIdAllowed@EdpHelpers@@YG_NPBGABVPropVariant@wil@@@Z @ 0x69C20098 (-IsEnterpriseIdAllowed@EdpHelpers@@YG_NPBGABVPropVariant@wil@@@Z.c)
 */

bool __thiscall EdpHelpers::IsEdpProtected(void *ecx0)
{
  bool IsEnterpriseIdAllowed; // bl
  EdpHelpers *v4; // [esp+0h] [ebp-40h]
  const unsigned __int16 *v5; // [esp+4h] [ebp-3Ch]
  const struct wil::PropVariant *v6; // [esp+8h] [ebp-38h]
  PROPVARIANT pvar; // [esp+10h] [ebp-30h] BYREF
  PROPVARIANT v8; // [esp+20h] [ebp-20h] BYREF
  int v9; // [esp+3Ch] [ebp-4h]

  if ( EdpGetIsManaged() )
  {
    v8.vt = 0;
    v9 = 0;
    if ( (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, PROPVARIANT *))(*(_DWORD *)ecx0 + 52))(
           *(_DWORD *)(*(_DWORD *)ecx0 + 52),
           ecx0,
           &PKEY_Security_EncryptionOwnersDisplay,
           &v8) >= 0
      && v8.vt
      && v8.lVal
      && **v8.cabstr.pElems )
    {
      pvar.vt = 0;
      LOBYTE(v9) = 1;
      if ( EdpHelpers::GetAllEnrolledEnterpriseIdentities(&pvar) >= 0 )
      {
        IsEnterpriseIdAllowed = EdpHelpers::IsEnterpriseIdAllowed(v4, v5, v6);
        PropVariantClear(&pvar);
        PropVariantClear(&v8);
        return IsEnterpriseIdAllowed;
      }
      PropVariantClear(&pvar);
    }
    PropVariantClear(&v8);
  }
  return 0;
}
