/*
 * XREFs of ??$MakeAndInitialize@V?$SimpleSealedActivationFactory@VContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YGJPAPAV?$SimpleSealedActivationFactory@VContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@$0A@@12@@Z @ 0x1021849C
 * Callers:
 *     ??$CreateActivationFactory@V?$SimpleSealedActivationFactory@VContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YGJPAIPBUCreatorMap@012@ABU_GUID@@PAPAUIUnknown@@@Z @ 0x10218190 (--$CreateActivationFactory@V-$SimpleSealedActivationFactory@VContactUIHelper@Internal@Contacts@A.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0?$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QAE@XZ @ 0x10217704 (--0-$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QAE@XZ.c)
 *     ?AddRef@?$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UAGKXZ @ 0x10217840 (-AddRef@-$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UAGKXZ.c)
 *     ?Release@?$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$01@WRL@Microsoft@@UAGKXZ @ 0x10217A40 (-Release@-$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$01@WRL@Microsoft@@UAGKXZ.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleSealedActivationFactory<Windows::ApplicationModel::Contacts::Internal::ContactUIHelper,0>,Microsoft::WRL::SimpleSealedActivationFactory<Windows::ApplicationModel::Contacts::Internal::ContactUIHelper,0>,>(
        IRudeWindowManagerEvents **this)
{
  int v2; // edi
  IRudeWindowManagerEvents *v3; // eax
  IRudeWindowManagerEvents *v4; // esi

  v2 = 0;
  *this = 0;
  v3 = (IRudeWindowManagerEvents *)operator new(0x18u);
  v4 = v3;
  if ( !v3 )
    return -2147024882;
  Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>(v3);
  *(_DWORD *)v4 = &Microsoft::WRL::SimpleSealedActivationFactory<Windows::ApplicationModel::Contacts::Internal::ContactUIHelper,0>::`vftable';
  Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef((int)v4);
  *this = v4;
  Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2>::Release((int)v4);
  return v2;
}
