/*
 * XREFs of ?_CheckSingletonCondition@XmlToPropsEngine@@IAEJAAPBUXMLPROP_ITEM@@@Z @ 0x69C4F035
 * Callers:
 *     ?_ProcessElementChildren@XmlToPropsEngine@@IAEJPBUXMLPROP_ITEM@@PAVCOpenMetadataProp@@@Z @ 0x69C4FCF6 (-_ProcessElementChildren@XmlToPropsEngine@@IAEJPBUXMLPROP_ITEM@@PAVCOpenMetadataProp@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetCurrentIndex@CXPContext@@QAEJPBUXMLPROP_ITEM@@PAI@Z @ 0x69C4C9E0 (-GetCurrentIndex@CXPContext@@QAEJPBUXMLPROP_ITEM@@PAI@Z.c)
 */

int __thiscall XmlToPropsEngine::_CheckSingletonCondition(CXPContext **this, const struct XMLPROP_ITEM **a2)
{
  int CurrentIndex; // edx
  const struct XMLPROP_ITEM *v3; // eax
  unsigned int v5; // [esp+4h] [ebp-8h] BYREF

  CurrentIndex = 0;
  v3 = *a2;
  if ( *a2
    && (*((_DWORD *)v3 + 1) == 6 && *((_DWORD *)v3 + 5) == 1 || *((_DWORD *)v3 + 1) == 7 && *((_DWORD *)v3 + 4) == 1) )
  {
    CurrentIndex = CXPContext::GetCurrentIndex(*this, v3, (unsigned __int8 *)&v5);
    if ( CurrentIndex >= 0 && v5 != -1 )
      *a2 = 0;
  }
  return CurrentIndex;
}
