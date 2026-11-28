/*
 * XREFs of ?Execute@CHostedFlyoutHandler@@UAGJPAUHSTRING__@@0PAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PAUIActionActivationInfo@Actions@56@@Z @ 0x101A3FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$MakeAndInitialize@VCHostedFlow@@V1@KPAVCHostedFlyoutHandler@@@Details@WRL@Microsoft@@YGJPAPAVCHostedFlow@@$$QAK$$QAPAVCHostedFlyoutHandler@@@Z @ 0x101A36E0 (--$MakeAndInitialize@VCHostedFlow@@V1@KPAVCHostedFlyoutHandler@@@Details@WRL@Microsoft@@YGJPAPAV.c)
 *     ??$_Add@$$QAV?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@@@QAEJ$$QAV?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@PAI@Z @ 0x101A3861 (--$_Add@$$QAV-$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@UIEdgeUiInput@@@.c)
 *     ?InternalAddRef@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IBEXXZ @ 0x101A4355 (-InternalAddRef@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IBEXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCActivationErrorPopupHost@@@WRL@Microsoft@@IAEKXZ @ 0x101A43B8 (-InternalRelease@-$ComPtr@VCActivationErrorPopupHost@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Show@CHostedFlow@@QAEJPBGPAUHSTRING__@@PAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PAUIHostedFlyoutActivationInfo@Actions@56@@Z @ 0x101A47FB (-Show@CHostedFlow@@QAEJPBGPAUHSTRING__@@PAUIActivatedEventArgs@Activation@ApplicationModel@Windo.c)
 */

int __stdcall CHostedFlyoutHandler::Execute(
        CHostedFlyoutHandler *this,
        HSTRING a2,
        HSTRING string,
        enum AgileReferenceOptions a4,
        struct Windows::ApplicationModel::Actions::IActionActivationInfo *a5)
{
  int v5; // esi
  CHostedFlow *v6; // esi
  const unsigned __int16 *StringRawBuffer; // eax
  int v8; // ecx
  struct Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo *v10; // [esp-8h] [ebp-20h]
  int v11; // [esp+8h] [ebp-10h] BYREF
  CHostedFlow *v12; // [esp+Ch] [ebp-Ch] BYREF
  struct Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo *v13; // [esp+10h] [ebp-8h] BYREF
  CHostedFlow *v14; // [esp+14h] [ebp-4h] BYREF

  v13 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
  v5 = (**(int (__thiscall ***)(_DWORD, struct Windows::ApplicationModel::Actions::IActionActivationInfo *, GUID *, struct Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo **))a5)(
         **(_DWORD **)a5,
         a5,
         &_GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7,
         &v13);
  if ( v5 >= 0 )
  {
    if ( *((_BYTE *)this + 20) )
    {
      v5 = -2147417846;
    }
    else
    {
      *((_BYTE *)this + 20) = 1;
      v12 = (CHostedFlyoutHandler *)((char *)this - 8);
      v11 = *((_DWORD *)this + 6);
      v14 = 0;
      *((_DWORD *)this + 6) = v11 + 1;
      Microsoft::WRL::ComPtr<CActivationErrorPopupHost>::InternalRelease(&v14);
      v5 = Microsoft::WRL::Details::MakeAndInitialize<CHostedFlow,CHostedFlow,unsigned long,CHostedFlyoutHandler *>(
             &v14,
             &v11,
             (int *)&v12);
      if ( v5 >= 0 )
      {
        v10 = v13;
        v6 = v14;
        StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0);
        v5 = CHostedFlow::Show(v6, StringRawBuffer, a2, a4, v10);
        if ( v5 >= 0 )
        {
          v12 = v14;
          Microsoft::WRL::ComPtr<CHostedFlow>::InternalAddRef(&v12);
          v5 = CTSimpleArray<Microsoft::WRL::ComPtr<IEdgeUiInput>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IEdgeUiInput>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IEdgeUiInput>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IEdgeUiInput>>>::_Add<Microsoft::WRL::ComPtr<IEdgeUiInput> &&>(
                 (_DWORD *)this + 7,
                 &v12,
                 v8);
          Microsoft::WRL::ComPtr<CActivationErrorPopupHost>::InternalRelease(&v12);
        }
      }
      *((_BYTE *)this + 20) = 0;
      Microsoft::WRL::ComPtr<CActivationErrorPopupHost>::InternalRelease(&v14);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
  return v5;
}
