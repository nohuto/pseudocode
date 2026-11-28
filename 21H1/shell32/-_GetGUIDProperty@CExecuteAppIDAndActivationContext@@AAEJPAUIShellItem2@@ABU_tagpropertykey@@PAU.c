/*
 * XREFs of ?_GetGUIDProperty@CExecuteAppIDAndActivationContext@@AAEJPAUIShellItem2@@ABU_tagpropertykey@@PAU_GUID@@@Z @ 0x69BDA460
 * Callers:
 *     ?Execute@CExecuteAppIDAndActivationContext@@UAGJXZ @ 0x69BD99F0 (-Execute@CExecuteAppIDAndActivationContext@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetAsCLSID@PropVariant@wil@@QBEJPAU_GUID@@@Z @ 0x69A5D9F6 (-GetAsCLSID@PropVariant@wil@@QBEJPAU_GUID@@@Z.c)
 */

HRESULT __thiscall CExecuteAppIDAndActivationContext::_GetGUIDProperty(
        CExecuteAppIDAndActivationContext *this,
        struct IShellItem2 *a2,
        const struct _tagpropertykey *a3,
        struct _GUID *pguid)
{
  HRESULT AsCLSID; // esi
  PROPVARIANT pvar; // [esp+10h] [ebp-20h] BYREF
  int v7; // [esp+2Ch] [ebp-4h]

  pvar.vt = 0;
  *pguid = GUID_NULL;
  v7 = 0;
  AsCLSID = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem2 *, const PROPERTYKEY *const, PROPVARIANT *), struct IShellItem2 *, int *, PROPVARIANT *))a2->lpVtbl->GetProperty)(
              a2->lpVtbl->GetProperty,
              a2,
              PKEY_Setting_HostID,
              &pvar);
  if ( AsCLSID >= 0 )
    AsCLSID = wil::PropVariant::GetAsCLSID(&pvar, pguid);
  PropVariantClear(&pvar);
  return AsCLSID;
}
