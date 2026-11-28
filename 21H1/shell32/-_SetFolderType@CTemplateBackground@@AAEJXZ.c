/*
 * XREFs of ?_SetFolderType@CTemplateBackground@@AAEJXZ @ 0x698CB62C
 * Callers:
 *     ?SetSite@CTemplateBackground@@UAGJPAUIUnknown@@@Z @ 0x698CB5F0 (-SetSite@CTemplateBackground@@UAGJPAUIUnknown@@@Z.c)
 *     ?Invoke@CTemplateBackground@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x698E1EC0 (-Invoke@CTemplateBackground@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CTemplateBackground::_SetFolderType(CTemplateBackground *this)
{
  int v2; // esi
  const unsigned __int16 *v3; // eax
  VARIANT varIn; // [esp+Ch] [ebp-14h] BYREF

  memset(&varIn, 0, sizeof(varIn));
  v2 = IUnknown_Exec(*((_DWORD *)this + 39), &CGID_DefView, 2, 0, 0, &varIn);
  if ( v2 >= 0 )
  {
    v2 = 1;
    v3 = VariantToStringWithDefault(&varIn, 0);
    if ( v3 )
      DirectUI::Element::SetClass(this, v3);
    VariantClear(&varIn);
  }
  return v2;
}
