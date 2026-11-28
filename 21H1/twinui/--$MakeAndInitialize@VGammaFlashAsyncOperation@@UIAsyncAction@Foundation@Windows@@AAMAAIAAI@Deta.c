/*
 * XREFs of ??$MakeAndInitialize@VGammaFlashAsyncOperation@@UIAsyncAction@Foundation@Windows@@AAMAAIAAI@Details@WRL@Microsoft@@YGJPAPAUIAsyncAction@Foundation@Windows@@AAMAAI2@Z @ 0x10269C7E
 * Callers:
 *     ?GammaFlash@GamingOverlayExperienceManager@@UAGJMIIPAPAUIAsyncAction@Foundation@Windows@@@Z @ 0x1026DA40 (-GammaFlash@GamingOverlayExperienceManager@@UAGJMIIPAPAUIAsyncAction@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 *     ??0GammaFlashAsyncOperation@@QAE@XZ @ 0x1026BAF3 (--0GammaFlashAsyncOperation@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@GammaFlashAsyncOperation@@QAEJMII@Z @ 0x10273F79 (-RuntimeClassInitialize@GammaFlashAsyncOperation@@QAEJMII@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<GammaFlashAsyncOperation,Windows::Foundation::IAsyncAction,float &,unsigned int &,unsigned int &>(
        _DWORD *a1,
        float *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  GammaFlashAsyncOperation *v6; // eax
  int v7; // ebx
  GammaFlashAsyncOperation *v8; // eax
  double v9; // st7
  GammaFlashAsyncOperation *v10; // edi
  _DWORD *v11; // ecx
  float v13; // [esp+0h] [ebp-34h]
  GammaFlashAsyncOperation *v14; // [esp+24h] [ebp-10h] BYREF
  int v15; // [esp+30h] [ebp-4h]

  *a1 = 0;
  v15 = 0;
  v6 = (GammaFlashAsyncOperation *)operator new(0x94u);
  v14 = v6;
  if ( !v6 )
    return -2147024882;
  v8 = GammaFlashAsyncOperation::GammaFlashAsyncOperation(v6);
  v14 = 0;
  LOBYTE(v15) = 2;
  Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(&v14, (int)v8);
  v9 = *a2;
  v10 = v14;
  v13 = v9;
  v7 = GammaFlashAsyncOperation::RuntimeClassInitialize(v14, v13, *a3, *a4);
  if ( v7 >= 0 )
    v7 = (**(int (__thiscall ***)(_DWORD, GammaFlashAsyncOperation *, GUID *, _DWORD *))v10)(
           **(_DWORD **)v10,
           v10,
           &_GUID_5a648006_843a_4da9_865b_9d26e5dfad7b,
           a1);
  LOBYTE(v15) = 0;
  if ( v10 )
  {
    v11 = *(_DWORD **)v10;
    v14 = 0;
    ((void (__thiscall *)(_DWORD, GammaFlashAsyncOperation *))v11[2])(v11[2], v10);
  }
  return v7;
}
