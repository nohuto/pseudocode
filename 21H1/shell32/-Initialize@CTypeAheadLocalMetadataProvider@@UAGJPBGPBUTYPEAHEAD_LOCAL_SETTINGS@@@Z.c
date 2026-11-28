/*
 * XREFs of ?Initialize@CTypeAheadLocalMetadataProvider@@UAGJPBGPBUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x69CA8A90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?Init@CTypeAheadLocalSettings@@QAEJPBUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x69CC1097 (-Init@CTypeAheadLocalSettings@@QAEJPBUTYPEAHEAD_LOCAL_SETTINGS@@@Z.c)
 */

int __stdcall CTypeAheadLocalMetadataProvider::Initialize(
        char **this,
        const unsigned __int16 *a2,
        const struct TYPEAHEAD_LOCAL_SETTINGS *a3)
{
  const unsigned __int16 *v3; // eax
  int result; // eax

  v3 = a2;
  if ( !a2 )
    v3 = &pszSubIdList;
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             this + 8,
             v3,
             0xFFFFFFFF);
  if ( result >= 0 )
    return CTypeAheadLocalSettings::Init((CTypeAheadLocalSettings *)(this + 2), a3);
  return result;
}
