/*
 * XREFs of ??$MakeAndInitialize@VCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UICourtesyEngine@2345@$$V@Details@WRL@Microsoft@@YGJPAPAUICourtesyEngine@SoftLanding@UI@Internal@Windows@@@Z @ 0x103A2787
 * Callers:
 *     ?CCourtesyEngineFactory_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x103A287C (-CCourtesyEngineFactory_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowPositionCache@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E4B90 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowPosi.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICourtesyEngine@SoftLanding@UI@Internal@Windows@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICourtesyEngine@SoftLanding@UI@Internal@Windows@@@123@ABU_GUID@@PAPAX@Z @ 0x103A26D3 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICourtesyEngine.c)
 *     ??0CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QAE@XZ @ 0x103A27DF (--0CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QAEJXZ @ 0x103A2D17 (-RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QAEJXZ.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic,Windows::Internal::UI::SoftLanding::ICourtesyEngine,>(
        _DWORD *this)
{
  Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *v2; // eax
  int v3; // esi
  Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *v4; // edi

  *this = 0;
  v2 = (Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *)operator new(0x48u);
  if ( !v2 )
    return -2147024882;
  v4 = (Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *)Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::CCourtesyEngineLogic(v2);
  v3 = Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::RuntimeClassInitialize(v4);
  if ( v3 >= 0 )
    v3 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::UI::SoftLanding::ICourtesyEngine>>(
           (int)v4,
           &_GUID_d1a7e66d_7ca7_4924_a68e_225d9cc8ae9c,
           this);
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowPositionCache>::Release((int)v4);
  return v3;
}
