/*
 * XREFs of ?CreateInstance@CSearchHistorySuggestionsTask@@SGJPBG000PAUIQueryWithLinguisticAlternatives@@0IPAUITypeAheadProviderEventSink@@ABU_GUID@@PAPAX@Z @ 0x69CAC329
 * Callers:
 *     ?GetSuggestionsTask@CTypeAheadSearchHistoryProvider@@UAGJPBGPAUIQueryWithLinguisticAlternatives@@0IPAUITypeAheadProviderEventSink@@ABU_GUID@@PAPAX@Z @ 0x69CA8820 (-GetSuggestionsTask@CTypeAheadSearchHistoryProvider@@UAGJPBGPAUIQueryWithLinguisticAlternatives@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??0CSearchHistorySuggestionsTask@@QAE@XZ @ 0x69CAC0EA (--0CSearchHistorySuggestionsTask@@QAE@XZ.c)
 *     ?InitializeAppId@@YGJPBG00PAPAG11@Z @ 0x69CAC9E1 (-InitializeAppId@@YGJPBG00PAPAG11@Z.c)
 *     ?_Initialize@CResultsTaskBase@@IAEJPBG0PAUIQueryWithLinguisticAlternatives@@PAUITypeAheadProviderEventSink@@I@Z @ 0x69CAEA21 (-_Initialize@CResultsTaskBase@@IAEJPBG0PAUIQueryWithLinguisticAlternatives@@PAUITypeAheadProvide.c)
 */

int __userpurge CSearchHistorySuggestionsTask::CreateInstance@<eax>(
        int a1@<ebx>,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        struct IQueryWithLinguisticAlternatives *a4,
        unsigned __int16 *a5,
        struct IQueryWithLinguisticAlternatives *a6,
        struct ITypeAheadProviderEventSink *a7,
        unsigned int a8,
        struct ITypeAheadProviderEventSink *a9,
        const struct _GUID *a10,
        void **a11)
{
  CSearchHistorySuggestionsTask *v11; // eax
  CSearchHistorySuggestionsTask *v12; // esi
  LPVOID *v13; // esi
  int v14; // edi
  unsigned __int16 **v15; // ebx
  const unsigned __int16 *v16; // edi
  LPVOID *v17; // esi
  size_t v19; // [esp-4h] [ebp-18h]
  LPVOID *v20; // [esp+10h] [ebp-4h]

  v11 = (CSearchHistorySuggestionsTask *)operator new(0x54u);
  v12 = v11;
  if ( v11 )
  {
    LODWORD(v19) = 84;
    memset(v11, 0, v19);
    v13 = (LPVOID *)CSearchHistorySuggestionsTask::CSearchHistorySuggestionsTask(v12);
    v20 = v13;
  }
  else
  {
    v13 = 0;
    v20 = 0;
  }
  if ( !v13 )
    return -2147024882;
  v14 = CResultsTaskBase::_Initialize((CResultsTaskBase *)v13, a3, a5, a4, a7, (unsigned int)a6);
  if ( v14 >= 0 )
  {
    LODWORD(v19) = a1;
    v15 = (unsigned __int16 **)(v13 + 20);
    CoTaskMemFree(v13[20]);
    v16 = (const unsigned __int16 *)(v13 + 19);
    CoTaskMemFree(v13[19]);
    v17 = v13 + 18;
    CoTaskMemFree(*v17);
    v14 = InitializeAppId(
            a2,
            (const unsigned __int16 *)v17,
            v16,
            v15,
            (unsigned __int16 **)v19,
            (unsigned __int16 **)HIDWORD(v19));
    if ( v14 >= 0 )
      v14 = (*(int (__thiscall **)(_DWORD, LPVOID *, unsigned int, struct ITypeAheadProviderEventSink *))*v20)(
              *(_DWORD *)*v20,
              v20,
              a8,
              a9);
    v13 = v20;
  }
  (*((void (__thiscall **)(_DWORD, LPVOID *))*v13 + 2))(*((_DWORD *)*v13 + 2), v13);
  return v14;
}
