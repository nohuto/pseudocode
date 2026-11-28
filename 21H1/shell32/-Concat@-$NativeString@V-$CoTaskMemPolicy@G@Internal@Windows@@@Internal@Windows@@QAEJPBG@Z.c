/*
 * XREFs of ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z @ 0x699242B0
 * Callers:
 *     ?_GetIconResourceString@CIconListControl@@AAEJPAUIPropertyDescription@@ABUtagPROPVARIANT@@AAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PAPAG@Z @ 0x698F7E8E (-_GetIconResourceString@CIconListControl@@AAEJPAUIPropertyDescription@@ABUtagPROPVARIANT@@AAV-$N.c)
 *     ?ConcatenateFileTime@@YGJABU_SYSTEMTIME@@AAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x699240A4 (-ConcatenateFileTime@@YGJABU_SYSTEMTIME@@AAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows.c)
 *     ?HashAssociation@@YGJPBG00ABU_SYSTEMTIME@@PAPAG@Z @ 0x699241E7 (-HashAssociation@@YGJPBG00ABU_SYSTEMTIME@@PAPAG@Z.c)
 *     ?_StringFromPropertyDescriptionList@CTopViewDescription@@AAEJPAUIPropertyDescriptionList@@PAPAG@Z @ 0x69A5B4AD (-_StringFromPropertyDescriptionList@CTopViewDescription@@AAEJPAUIPropertyDescriptionList@@PAPAG@.c)
 *     ?_Callback@CCheckDiskDialog@@AAEEW4_FMIFS_PACKET_TYPE@@KPAX@Z @ 0x69A6B060 (-_Callback@CCheckDiskDialog@@AAEEW4_FMIFS_PACKET_TYPE@@KPAX@Z.c)
 *     _PathGetPathDisplayNameAlloc@8 @ 0x69AAC0E1 (_PathGetPathDisplayNameAlloc@8.c)
 *     _ComputeUserHash@8 @ 0x69ABB980 (_ComputeUserHash@8.c)
 *     ?PutWord@CKeywordStringWordSink@@UAGJKPBGKK@Z @ 0x69AF1190 (-PutWord@CKeywordStringWordSink@@UAGJKPBGKK@Z.c)
 *     ?SetAccessibleText@ConflictItemTile@@AAEJXZ @ 0x69B2124F (-SetAccessibleText@ConflictItemTile@@AAEJXZ.c)
 *     ?ComputeRecommendedHandler@@YGJPBG000PAPAG@Z @ 0x69B4DC2C (-ComputeRecommendedHandler@@YGJPBG000PAPAG@Z.c)
 *     ?_AppendDisplayName@CSecurityZoneChecker@@CGJPAUIShellItem@@PBGAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x69B54A45 (-_AppendDisplayName@CSecurityZoneChecker@@CGJPAUIShellItem@@PBGAAV-$NativeString@V-$CoTaskMemPol.c)
 *     ?Initialize@COpenPowershellAsAdmin@@UAGJPBGPAUIPropertyBag@@@Z @ 0x69B5A320 (-Initialize@COpenPowershellAsAdmin@@UAGJPBGPAUIPropertyBag@@@Z.c)
 *     ?ReplaceParameters@@YGJPBG000HPAKHPAUIShellItem@@KPAPAXPAPAG@Z @ 0x69B5A598 (-ReplaceParameters@@YGJPBG000HPAKHPAUIShellItem@@KPAPAXPAPAG@Z.c)
 *     ?ComputeUserHash@@YGJPBGPAPAG@Z @ 0x69BD014F (-ComputeUserHash@@YGJPBGPAPAG@Z.c)
 *     ?s_BuildOrQuery@CLinguisticAlternativeGenerator@@SGJPBGIIPAPBGPAPAG@Z @ 0x69BDD8B3 (-s_BuildOrQuery@CLinguisticAlternativeGenerator@@SGJPBGIIPAPBGPAPAG@Z.c)
 *     ?CensorUnescapedUrl@AppIdCensorUtility@LoggingUtil@@SGXPBG0PAPAG@Z @ 0x69C38193 (-CensorUnescapedUrl@AppIdCensorUtility@LoggingUtil@@SGXPBG0PAPAG@Z.c)
 *     ?CensorWebAppId@AppIdCensorUtility@LoggingUtil@@CGXPBG0PAPAG@Z @ 0x69C38237 (-CensorWebAppId@AppIdCensorUtility@LoggingUtil@@CGXPBG0PAPAG@Z.c)
 *     ?ConstructPathToTemplateFile@@YGJPAUNewMenuEntry@@PAGI@Z @ 0x69C76972 (-ConstructPathToTemplateFile@@YGJPAUNewMenuEntry@@PAGI@Z.c)
 *     ?_ValidateTemplate@COpenSearchLocationCreator@@AAEJPBG@Z @ 0x69C9E7F9 (-_ValidateTemplate@COpenSearchLocationCreator@@AAEJPBG@Z.c)
 *     _FillUrlTemplate@20 @ 0x69CB95A6 (_FillUrlTemplate@20.c)
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJI@Z @ 0x69924375 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJI@.c)
 */

int __thiscall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
        _DWORD *this,
        const unsigned __int16 *a2)
{
  _DWORD *v2; // edi
  unsigned int v3; // ebx
  int v4; // ecx
  int result; // eax
  unsigned int v6; // edx
  char *v7; // eax
  int v8; // esi
  __int16 v9; // cx
  _WORD *v10; // ecx
  _WORD *v11; // edx
  int v13; // [esp+Ch] [ebp-8h]

  v2 = this;
  if ( a2 )
    v3 = wcslen(a2);
  else
    v3 = 0;
  if ( !a2 )
    return 0;
  v4 = this[1];
  if ( v4 == -1 )
  {
    v10 = (_WORD *)*v2;
    if ( *v2 )
    {
      v11 = v10 + 1;
      while ( *v10++ )
        ;
      v4 = v10 - v11;
    }
    else
    {
      v4 = 0;
    }
    v2[1] = v4;
  }
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(v4 + v3);
  v13 = result;
  if ( result >= 0 )
  {
    v6 = v3 + 1;
    v7 = (char *)(*v2 + 2 * v2[1]);
    if ( v3 != -1 )
    {
      if ( v6 <= 0x7FFFFFFF && v3 <= 0x7FFFFFFE )
      {
        v8 = (char *)a2 - v7;
        while ( v6 != 1 )
        {
          v9 = *(_WORD *)&v7[v8];
          if ( !v9 )
            break;
          *(_WORD *)v7 = v9;
          v7 += 2;
          if ( !--v6 )
            goto LABEL_13;
        }
        if ( !v6 )
LABEL_13:
          v7 -= 2;
        v2 = this;
      }
      *(_WORD *)v7 = 0;
    }
    v2[1] += v3;
    return v13;
  }
  return result;
}
