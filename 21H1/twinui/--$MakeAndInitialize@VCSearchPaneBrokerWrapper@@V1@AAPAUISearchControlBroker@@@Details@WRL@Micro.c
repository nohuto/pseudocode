/*
 * XREFs of ??$MakeAndInitialize@VCSearchPaneBrokerWrapper@@V1@AAPAUISearchControlBroker@@@Details@WRL@Microsoft@@YGJPAPAVCSearchPaneBrokerWrapper@@AAPAUISearchControlBroker@@@Z @ 0x10359C66
 * Callers:
 *     ?CSearchPaneBrokerWrapper_CreateInstance@@YGJPAUISearchControlBroker@@ABU_GUID@@PAPAX@Z @ 0x10359D9F (-CSearchPaneBrokerWrapper_CreateInstance@@YGJPAUISearchControlBroker@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??4?$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z @ 0x100D5E16 (--4-$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UISearchControlBroker@@UISearchControlBrokerLocal@@@WRL@Microsoft@@QAE@XZ @ 0x10359CDD (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UISearchControlBroker@@UISearchControl.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSearchPaneBrokerWrapper,CSearchPaneBrokerWrapper,ISearchControlBroker * &>(
        int **a1,
        int *a2)
{
  int v2; // ebx
  int *v4; // eax
  int *v5; // esi
  int v7; // [esp-4h] [ebp-18h]
  int *v8; // [esp+Ch] [ebp-8h] BYREF
  int **v9; // [esp+10h] [ebp-4h]

  v2 = 0;
  v9 = a1;
  *a1 = 0;
  v4 = (int *)operator new(0x14u);
  v5 = v4;
  if ( !v4 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISearchControlBroker,ISearchControlBrokerLocal>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISearchControlBroker,ISearchControlBrokerLocal>(v4);
  *v5 = (int)&CSearchPaneBrokerWrapper::`vftable'{for `ISearchControlBroker'};
  v5[1] = (int)&CSearchPaneBrokerWrapper::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISearchControlBrokerLocal>'};
  v5[4] = 0;
  v7 = *a2;
  v8 = v5;
  Microsoft::WRL::ComPtr<ID2D1DeviceContext>::operator=(v5 + 4, v7);
  (*(void (__thiscall **)(_DWORD, int *))(*v5 + 4))(*(_DWORD *)(*v5 + 4), v5);
  *v9 = v5;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  return v2;
}
