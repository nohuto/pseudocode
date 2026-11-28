/*
 * XREFs of ??$MakeAndInitialize@VCActionExecutionBroker@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCActionExecutionBroker@@@Z @ 0x101A1087
 * Callers:
 *     ?CreateInstance@CActionExecutionBrokerCF@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x101A1A20 (-CreateInstance@CActionExecutionBrokerCF@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISoftLandingExperience@SoftLanding@UI@Internal@Windows@@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@IAEKXZ @ 0x10119EC1 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISoftLandi.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CActionExecutionBroker@@QAE@XZ @ 0x101A139F (--0CActionExecutionBroker@@QAE@XZ.c)
 *     ?Attach@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@QAEXPAVCActionExecutionBroker@@@Z @ 0x101A1921 (-Attach@-$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@QAEXPAVCActionExecutionBroker@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IAEKXZ @ 0x101A1CC7 (-InternalRelease@-$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?RuntimeClassInitialize@CActionExecutionBroker@@QAEJXZ @ 0x101A1D84 (-RuntimeClassInitialize@CActionExecutionBroker@@QAEJXZ.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CActionExecutionBroker,CActionExecutionBroker,>(_DWORD *this)
{
  CActionExecutionBroker *v2; // eax
  int v3; // edi
  CActionExecutionBroker *v4; // eax
  CActionExecutionBroker *v6; // [esp+8h] [ebp-4h] BYREF

  *this = 0;
  v2 = (CActionExecutionBroker *)operator new(0x58u);
  if ( !v2 )
    return -2147024882;
  v4 = CActionExecutionBroker::CActionExecutionBroker(v2);
  v6 = 0;
  Microsoft::WRL::ComPtr<CActionExecutionBroker>::Attach(v4);
  v3 = CActionExecutionBroker::RuntimeClassInitialize(0);
  if ( v3 >= 0 )
  {
    *this = 0;
    v3 = 0;
  }
  Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease(&v6);
  return v3;
}
