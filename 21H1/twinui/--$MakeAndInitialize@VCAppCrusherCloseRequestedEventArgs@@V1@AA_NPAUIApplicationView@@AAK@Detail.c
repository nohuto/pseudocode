/*
 * XREFs of ??$MakeAndInitialize@VCAppCrusherCloseRequestedEventArgs@@V1@AA_NPAUIApplicationView@@AAK@Details@WRL@Microsoft@@YGJPAPAVCAppCrusherCloseRequestedEventArgs@@AA_N$$QAPAUIApplicationView@@AAK@Z @ 0x101AFF7F
 * Callers:
 *     _lambda_96485290c47c68055bc866f3e6b22fd7_::operator() @ 0x101B0BCD (_lambda_96485290c47c68055bc866f3e6b22fd7_--operator().c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$VectorChangedEventHandler@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@V?$FtmBaseEnableIfAgile@$00@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100AE380 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$VectorChangedE.c)
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x1019BB6A (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCal.c)
 *     ??0CAppCrusherCloseRequestedEventArgs@@QAE@XZ @ 0x101B08AE (--0CAppCrusherCloseRequestedEventArgs@@QAE@XZ.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppCrusherCloseRequestedEventArgs,CAppCrusherCloseRequestedEventArgs,bool &,IApplicationView *,unsigned long &>(
        CAppCrusherCloseRequestedEventArgs **a1,
        _BYTE *a2,
        int *a3,
        int *a4)
{
  int v4; // ebx
  CAppCrusherCloseRequestedEventArgs *v5; // eax
  CAppCrusherCloseRequestedEventArgs *v6; // edi
  int v7; // esi
  int v8; // edx

  v4 = 0;
  *a1 = 0;
  v5 = (CAppCrusherCloseRequestedEventArgs *)operator new(0x28u);
  if ( !v5 )
    return -2147024882;
  v6 = CAppCrusherCloseRequestedEventArgs::CAppCrusherCloseRequestedEventArgs(v5);
  v7 = *a4;
  v8 = *a3;
  *((_BYTE *)v6 + 32) = *a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)v6 + 7, v8);
  *((_DWORD *)v6 + 9) = v7;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>::InternalAddRef((volatile signed __int32 *)v6);
  *a1 = v6;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,FtmBaseEnableIfAgile<1>>::Release((int)v6);
  return v4;
}
