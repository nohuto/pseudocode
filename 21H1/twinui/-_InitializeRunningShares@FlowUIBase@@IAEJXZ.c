/*
 * XREFs of ?_InitializeRunningShares@FlowUIBase@@IAEJXZ @ 0x10379AC7
 * Callers:
 *     ?InitializeUI@FlowUIBase@@UAEJPAUHWND__@@JPAUIPopupWindow@@PAUIDataTransferBroker@@PAUIUnknown@@@Z @ 0x10378020 (-InitializeUI@FlowUIBase@@UAEJPAUHWND__@@JPAUIPopupWindow@@PAUIDataTransferBroker@@PAUIUnknown@@.c)
 *     ?_ShowRunningShares@FlowUIBase@@MAEXKABU_GUID@@@Z @ 0x10379EB0 (-_ShowRunningShares@FlowUIBase@@MAEXKABU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??4?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@$$QAV012@@Z @ 0x102CB341 (--4-$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@$$QAV012@@Z.c)
 *     ??$Make@VCRunningShareSink@@PAVCSafeElementProxy@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCRunningShareSink@@@12@$$QAPAVCSafeElementProxy@@@Z @ 0x1037703B (--$Make@VCRunningShareSink@@PAVCSafeElementProxy@@@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCRunnin.c)
 *     ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IAEJXZ @ 0x1037994F (-_EnsureInitializedProxy@-$CElementWithProxy@VElement@DirectUI@@@@IAEJXZ.c)
 */

HRESULT __thiscall FlowUIBase::_InitializeRunningShares(FlowUIBase *this)
{
  HRESULT v2; // esi
  LPVOID v3; // edi
  int *v4; // eax
  int v5; // edx
  int (__thiscall *v6)(_DWORD, _DWORD, int, int, _DWORD, char *); // ecx
  int v8; // [esp+8h] [ebp-Ch] BYREF
  struct CSafeElementProxy *v9; // [esp+Ch] [ebp-8h] BYREF
  LPVOID ppv; // [esp+10h] [ebp-4h] BYREF

  ppv = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  v2 = CoCreateInstance(&CLSID_ImmersiveShell, 0, 0x404u, &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
  if ( v2 >= 0 )
  {
    v3 = ppv;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 36);
    v2 = (*(int (__thiscall **)(_DWORD, LPVOID, SID *, GUID *, char *))(*(_DWORD *)v3 + 12))(
           *(_DWORD *)(*(_DWORD *)v3 + 12),
           v3,
           &SID_RunningShareManager,
           &_GUID_9c3b7f41_b036_42d5_8634_e7da8b1bc329,
           (char *)this + 144);
    if ( v2 >= 0 )
    {
      v2 = CElementWithProxy<DirectUI::Element>::_EnsureInitializedProxy((int)this);
      if ( v2 >= 0 )
      {
        v9 = (struct CSafeElementProxy *)*((_DWORD *)this + 34);
        v4 = Microsoft::WRL::Details::Make<CRunningShareSink,CSafeElementProxy *>(&v8, &v9);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink>::operator=((int *)this + 46, v4);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
        v5 = *((_DWORD *)this + 46);
        if ( v5 )
        {
          v6 = *(int (__thiscall **)(_DWORD, _DWORD, int, int, _DWORD, char *))(**((_DWORD **)this + 36) + 12);
          v2 = v6(v6, *((_DWORD *)this + 36), v5, 1, *((_DWORD *)this + 45), (char *)this + 188);
        }
        else
        {
          v2 = -2147024882;
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  return v2;
}
