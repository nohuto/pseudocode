/*
 * XREFs of ?Initialize@CTypeAheadLocalMetadataProvider@@UEAAJPEBGPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x180523B40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180091960 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Init@CTypeAheadLocalSettings@@QEAAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x180542898 (-Init@CTypeAheadLocalSettings@@QEAAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z.c)
 */

__int64 __fastcall CTypeAheadLocalMetadataProvider::Initialize(
        CTypeAheadLocalMetadataProvider *this,
        char *a2,
        const struct TYPEAHEAD_LOCAL_SETTINGS *a3)
{
  __int64 result; // rax

  if ( !a2 )
    a2 = (char *)&pszStart;
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)this + 64,
             a2,
             0xFFFFFFFFFFFFFFFFuLL);
  if ( (int)result >= 0 )
    return CTypeAheadLocalSettings::Init((CTypeAheadLocalMetadataProvider *)((char *)this + 16), a3);
  return result;
}
