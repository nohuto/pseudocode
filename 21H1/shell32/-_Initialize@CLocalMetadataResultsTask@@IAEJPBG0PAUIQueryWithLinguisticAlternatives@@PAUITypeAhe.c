/*
 * XREFs of ?_Initialize@CLocalMetadataResultsTask@@IAEJPBG0PAUIQueryWithLinguisticAlternatives@@PAUITypeAheadProviderEventSink@@I0@Z @ 0x69CAD60F
 * Callers:
 *     ?CreateInstance@CLocalMetadataResultsTask@@SGJPBUTYPEAHEAD_LOCAL_SETTINGS@@PBGPAUIQueryWithLinguisticAlternatives@@1IPAUITypeAheadProviderEventSink@@1ABU_GUID@@PAPAX@Z @ 0x69CAD02E (-CreateInstance@CLocalMetadataResultsTask@@SGJPBUTYPEAHEAD_LOCAL_SETTINGS@@PBGPAUIQueryWithLingu.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Initialize@CResultsTaskBase@@IAEJPBG0PAUIQueryWithLinguisticAlternatives@@PAUITypeAheadProviderEventSink@@I@Z @ 0x69CAEA21 (-_Initialize@CResultsTaskBase@@IAEJPBG0PAUIQueryWithLinguisticAlternatives@@PAUITypeAheadProvide.c)
 */

int __thiscall CLocalMetadataResultsTask::_Initialize(
        char **this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        struct IQueryWithLinguisticAlternatives *a4,
        struct ITypeAheadProviderEventSink *a5,
        unsigned int a6,
        const unsigned __int16 *a7)
{
  int result; // eax

  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             this + 24,
             a7,
             0xFFFFFFFF);
  if ( result >= 0 )
    return CResultsTaskBase::_Initialize((CResultsTaskBase *)this, a2, a3, a4, a5, a6);
  return result;
}
