/*
 * XREFs of ?CSearchPaneBrokerWrapper_CreateInstance@@YGJPAUISearchControlBroker@@ABU_GUID@@PAPAX@Z @ 0x10359D9F
 * Callers:
 *     ?QueryService@CSearchSuggestionsService@@UAGJABU_GUID@@0PAPAX@Z @ 0x10358A00 (-QueryService@CSearchSuggestionsService@@UAGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$MakeAndInitialize@VCSearchPaneBrokerWrapper@@V1@AAPAUISearchControlBroker@@@Details@WRL@Microsoft@@YGJPAPAVCSearchPaneBrokerWrapper@@AAPAUISearchControlBroker@@@Z @ 0x10359C66 (--$MakeAndInitialize@VCSearchPaneBrokerWrapper@@V1@AAPAUISearchControlBroker@@@Details@WRL@Micro.c)
 */

int __userpurge CSearchPaneBrokerWrapper_CreateInstance@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct ISearchControlBroker *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v6; // esi
  int v8; // [esp+Ch] [ebp-8h] BYREF
  int *v9; // [esp+10h] [ebp-4h] BYREF

  v9 = 0;
  v8 = a2;
  *(_DWORD *)a3 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CSearchPaneBrokerWrapper,CSearchPaneBrokerWrapper,ISearchControlBroker * &>(
         &v9,
         &v8);
  if ( v6 >= 0 )
    v6 = (*(int (__thiscall **)(_DWORD, int *, int, struct ISearchControlBroker *))*v9)(*(_DWORD *)*v9, v9, a1, a3);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  return v6;
}
