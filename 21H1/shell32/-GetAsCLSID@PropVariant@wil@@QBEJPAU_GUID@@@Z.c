/*
 * XREFs of ?GetAsCLSID@PropVariant@wil@@QBEJPAU_GUID@@@Z @ 0x69A5D9F6
 * Callers:
 *     ?GetBaseKnownFolderId@@YG?AU_GUID@@ABU1@@Z @ 0x69A5DA26 (-GetBaseKnownFolderId@@YG-AU_GUID@@ABU1@@Z.c)
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QAEJPAUIKnownFolder@@PA_N@Z @ 0x69AD7452 (-ShouldShowKnownFolder@CKnownFoldersFilter@@QAEJPAUIKnownFolder@@PA_N@Z.c)
 *     ?_GetGUIDProperty@CExecuteAppIDAndActivationContext@@AAEJPAUIShellItem2@@ABU_tagpropertykey@@PAU_GUID@@@Z @ 0x69BDA460 (-_GetGUIDProperty@CExecuteAppIDAndActivationContext@@AAEJPAUIShellItem2@@ABU_tagpropertykey@@PAU.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall wil::PropVariant::GetAsCLSID(PROPVARIANT *propvar, GUID *pguid)
{
  *pguid = GUID_NULL;
  if ( propvar->vt )
    return PropVariantToGUID(propvar, pguid);
  else
    return -2147023728;
}
