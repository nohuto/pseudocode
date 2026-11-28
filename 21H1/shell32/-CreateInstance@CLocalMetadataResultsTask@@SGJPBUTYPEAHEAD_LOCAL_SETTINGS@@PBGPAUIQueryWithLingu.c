/*
 * XREFs of ?CreateInstance@CLocalMetadataResultsTask@@SGJPBUTYPEAHEAD_LOCAL_SETTINGS@@PBGPAUIQueryWithLinguisticAlternatives@@1IPAUITypeAheadProviderEventSink@@1ABU_GUID@@PAPAX@Z @ 0x69CAD02E
 * Callers:
 *     ?GetSuggestionsTask@CTypeAheadLocalMetadataProvider@@UAGJPBGPAUIQueryWithLinguisticAlternatives@@0IPAUITypeAheadProviderEventSink@@ABU_GUID@@PAPAX@Z @ 0x69CA8A40 (-GetSuggestionsTask@CTypeAheadLocalMetadataProvider@@UAGJPBGPAUIQueryWithLinguisticAlternatives@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??0CLocalMetadataResultsTask@@QAE@XZ @ 0x69CACEFB (--0CLocalMetadataResultsTask@@QAE@XZ.c)
 *     ?_Initialize@CLocalMetadataResultsTask@@IAEJPBG0PAUIQueryWithLinguisticAlternatives@@PAUITypeAheadProviderEventSink@@I0@Z @ 0x69CAD60F (-_Initialize@CLocalMetadataResultsTask@@IAEJPBG0PAUIQueryWithLinguisticAlternatives@@PAUITypeAhe.c)
 *     ?Init@CTypeAheadLocalSettings@@QAEJPBUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x69CC1097 (-Init@CTypeAheadLocalSettings@@QAEJPBUTYPEAHEAD_LOCAL_SETTINGS@@@Z.c)
 *     ?Marshal@CTypeAheadLocalSettings@@QAEJXZ @ 0x69CC1226 (-Marshal@CTypeAheadLocalSettings@@QAEJXZ.c)
 */

int __userpurge CLocalMetadataResultsTask::CreateInstance@<eax>(
        const unsigned __int16 *a1@<edx>,
        const struct TYPEAHEAD_LOCAL_SETTINGS *a2@<ecx>,
        const struct TYPEAHEAD_LOCAL_SETTINGS *a3,
        unsigned __int16 *a4,
        struct IQueryWithLinguisticAlternatives *a5,
        struct ITypeAheadProviderEventSink *a6,
        unsigned __int16 *a7,
        struct ITypeAheadProviderEventSink *a8,
        const unsigned __int16 *a9,
        const struct _GUID *a10,
        void **a11)
{
  CLocalMetadataResultsTask *v12; // eax
  CLocalMetadataResultsTask *v13; // esi
  CLocalMetadataResultsTask *v14; // ebx
  int v15; // edi
  size_t v17; // [esp-4h] [ebp-18h]

  v12 = (CLocalMetadataResultsTask *)operator new(0x6Cu);
  v13 = v12;
  if ( v12 )
  {
    LODWORD(v17) = 108;
    memset(v12, 0, v17);
    v14 = CLocalMetadataResultsTask::CLocalMetadataResultsTask(v13);
  }
  else
  {
    v14 = 0;
  }
  if ( !v14 )
    return -2147024882;
  v15 = CLocalMetadataResultsTask::_Initialize(v14, a1, a4, a3, a6, (unsigned int)a5, a7);
  if ( v15 >= 0 )
  {
    v15 = CTypeAheadLocalSettings::Init((CLocalMetadataResultsTask *)((char *)v14 + 72), a2);
    if ( v15 >= 0 )
    {
      v15 = CTypeAheadLocalSettings::Marshal((CLocalMetadataResultsTask *)((char *)v14 + 72));
      if ( v15 >= 0 )
        v15 = (**(int (__thiscall ***)(_DWORD, CLocalMetadataResultsTask *, struct ITypeAheadProviderEventSink *, const unsigned __int16 *))v14)(
                **(_DWORD **)v14,
                v14,
                a8,
                a9);
    }
  }
  (*(void (__thiscall **)(_DWORD, CLocalMetadataResultsTask *))(*(_DWORD *)v14 + 8))(
    *(_DWORD *)(*(_DWORD *)v14 + 8),
    v14);
  return v15;
}
