/*
 * XREFs of ?GetSuggestionsTask@CMockHistoryProvider@@UAGJPBGPAUIQueryWithLinguisticAlternatives@@0IPAUITypeAheadProviderEventSink@@ABU_GUID@@PAPAX@Z @ 0x69CAE490
 * Callers:
 *     <none>
 * Callees:
 *     ?CMockSuggestionsTask_CreateInstance@@YGJIPAV?$CCoSimpleArray@PAG$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAG@@@@PBG1PAUITypeAheadProviderEventSink@@PAU_GUID@@ABU3@PAPAX@Z @ 0x69CAE2B4 (-CMockSuggestionsTask_CreateInstance@@YGJIPAV-$CCoSimpleArray@PAG$0PPPPPPPO@V-$CSimpleArrayStand.c)
 */

int __stdcall CMockHistoryProvider::GetSuggestionsTask(
        CMockHistoryProvider *this,
        const unsigned __int16 *a2,
        struct IQueryWithLinguisticAlternatives *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct ITypeAheadProviderEventSink *a6,
        const struct _GUID *a7,
        void **a8)
{
  int v8; // ecx
  _DWORD v10[4]; // [esp+8h] [ebp-10h] BYREF

  v8 = *((_DWORD *)this + 3);
  v10[0] = TOID_SearchHistoryResults[0];
  v10[1] = TOID_SearchHistoryResults[1];
  v10[2] = TOID_SearchHistoryResults[2];
  v10[3] = TOID_SearchHistoryResults[3];
  return CMockSuggestionsTask_CreateInstance(
           v8,
           (_DWORD *)this + 4,
           a2,
           a4,
           (IUnknown *)a6,
           v10,
           (unsigned int)a7,
           (int)a8);
}
