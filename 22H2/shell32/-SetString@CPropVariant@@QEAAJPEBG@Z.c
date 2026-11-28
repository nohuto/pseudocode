/*
 * XREFs of ?SetString@CPropVariant@@QEAAJPEBG@Z @ 0x180292D6C
 * Callers:
 *     ?ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802922B0 (-ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_R.c)
 *     ?_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z @ 0x180294A9C (-_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z.c)
 *     ?v_GetValue@CPathPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180357E70 (-v_GetValue@CPathPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPropVariant::SetString(PROPVARIANT *this, const unsigned __int16 *a2)
{
  HRESULT result; // eax

  PropVariantClear(this);
  result = SHStrDupW(a2, &this->bstrVal);
  if ( result >= 0 )
    this->vt = 31;
  return result;
}
