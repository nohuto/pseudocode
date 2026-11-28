/*
 * XREFs of ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x6992442A
 * Callers:
 *     SetUserChoiceAndHash__lambda_9dfc917611e40fa71eef36bf72b6b014___ @ 0x698C9A33 (SetUserChoiceAndHash__lambda_9dfc917611e40fa71eef36bf72b6b014___.c)
 *     ?HashAssociation@@YGJPBG00ABU_SYSTEMTIME@@PAPAG@Z @ 0x699241E7 (-HashAssociation@@YGJPBG00ABU_SYSTEMTIME@@PAPAG@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJI@Z @ 0x69924375 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJI@.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69A1F08E (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?ReplaceChars@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEXGG@Z @ 0x69AB0B62 (-ReplaceChars@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEXGG@Z.c)
 *     _ComputeUserHash@8 @ 0x69ABB980 (_ComputeUserHash@8.c)
 *     ?ComputeRecommendedHandler@@YGJPBG000PAPAG@Z @ 0x69B4DC2C (-ComputeRecommendedHandler@@YGJPBG000PAPAG@Z.c)
 *     ?ComputeUserHash@@YGJPBGPAPAG@Z @ 0x69BD014F (-ComputeUserHash@@YGJPBGPAPAG@Z.c)
 *     ?GetSizeMax@CByValueOperationInterrupt@@UAGJPAT_ULARGE_INTEGER@@@Z @ 0x69BD2610 (-GetSizeMax@CByValueOperationInterrupt@@UAGJPAT_ULARGE_INTEGER@@@Z.c)
 *     ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE_NXZ @ 0x69BDE626 (-TrimWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE_NXZ.c)
 *     ?_TrimEnd@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAE_NPBG@Z @ 0x69BDE69B (-_TrimEnd@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAE_NPBG@Z.c)
 *     ?_TrimStart@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAE_NPBG@Z @ 0x69BDE6E8 (-_TrimStart@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAE_NPBG@Z.c)
 *     ?GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YGJPBGPAPAG1@Z @ 0x69C38900 (-GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@Y.c)
 *     ?_RemoveAt@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAE_NII@Z @ 0x69C3BB74 (-_RemoveAt@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAE_NII@Z.c)
 *     ?get_CommandId@CItemCommandBase@@UAGJPAPAUHSTRING__@@@Z @ 0x69C59AB0 (-get_CommandId@CItemCommandBase@@UAGJPAPAUHSTRING__@@@Z.c)
 *     ?get_Glyph@CItemCommandBase@@UAGJPAPAUHSTRING__@@@Z @ 0x69C59B30 (-get_Glyph@CItemCommandBase@@UAGJPAPAUHSTRING__@@@Z.c)
 *     ?get_Label@CItemCommandBase@@UAGJPAPAUHSTRING__@@@Z @ 0x69C59BB0 (-get_Label@CItemCommandBase@@UAGJPAPAUHSTRING__@@@Z.c)
 *     ?Resolve@MRTHelperBase@ShellMRTHelper@@AAEJW4MRTResolutionType@12@PBGPAPAG@Z @ 0x69C7835C (-Resolve@MRTHelperBase@ShellMRTHelper@@AAEJW4MRTResolutionType@12@PBGPAPAG@Z.c)
 *     ?_OverrideSortOrder@CLocalMetadataResultsTask@@AAEJPAUIObjectCollection@@PAPAU2@@Z @ 0x69CAD643 (-_OverrideSortOrder@CLocalMetadataResultsTask@@AAEJPAUIObjectCollection@@PAPAU2@@Z.c)
 *     s_DrawThemeTextPPIAware @ 0x69D046DD (s_DrawThemeTextPPIAware.c)
 *     s_OnMeasureItem @ 0x69D0576F (s_OnMeasureItem.c)
 * Callees:
 *     <none>
 */

void __thiscall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(
        _DWORD *this)
{
  _WORD *v1; // edx
  _WORD *v2; // esi
  int v4; // edx

  if ( this[1] == -1 )
  {
    v1 = (_WORD *)*this;
    if ( *this )
    {
      v2 = v1 + 1;
      while ( *v1++ )
        ;
      v4 = v1 - v2;
    }
    else
    {
      v4 = 0;
    }
    this[1] = v4;
  }
}
