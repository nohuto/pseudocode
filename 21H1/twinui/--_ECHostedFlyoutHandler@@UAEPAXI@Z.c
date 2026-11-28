/*
 * XREFs of ??_ECHostedFlyoutHandler@@UAEPAXI@Z @ 0x101A3C60
 * Callers:
 *     ??_ECHostedFlyoutHandler@@W7AEPAXI@Z @ 0x10154900 (--_ECHostedFlyoutHandler@@W7AEPAXI@Z.c)
 * Callees:
 *     ??1CThreadRefTaker@@UAE@XZ @ 0x100A676D (--1CThreadRefTaker@@UAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x101A473B (-RemoveAll@-$CTSimpleArray@V-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTaskM.c)
 */

CHostedFlyoutHandler *__thiscall CHostedFlyoutHandler::`vector deleting destructor'(
        CHostedFlyoutHandler *this,
        char a2)
{
  CTSimpleArray<Microsoft::WRL::ComPtr<CHostedFlow>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CHostedFlow>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHostedFlow>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CHostedFlow>>>::RemoveAll((char *)this + 36);
  if ( *((int *)this + 6) < 0 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(2 * *((_DWORD *)this + 6));
  CThreadRefTaker::~CThreadRefTaker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
