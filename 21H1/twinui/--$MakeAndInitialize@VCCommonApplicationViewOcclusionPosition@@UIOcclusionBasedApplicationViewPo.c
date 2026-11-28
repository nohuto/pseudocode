/*
 * XREFs of ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPosition@@AAUtagWINDOWPLACEMENT@@@Details@WRL@Microsoft@@YGJPAPAUIOcclusionBasedApplicationViewPosition@@AAUtagWINDOWPLACEMENT@@@Z @ 0x10229BA2
 * Callers:
 *     ?GetPosition@CDataPersistence@DataPersistence@@UAGJPBG0PAPAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x100B2AD0 (-GetPosition@CDataPersistence@DataPersistence@@UAGJPBG0PAPAUIOcclusionBasedApplicationViewPositi.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewOcclusionPositionImpl@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewOcclusionPositionImpl@@VFtmBase@23@@123@ABU_GUID@@PAPAX@Z @ 0x102297CB (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCo_ea_102297CB.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCCommonApplicationViewOcclusionPositionImpl@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x10229E75 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCCommonApplicationViewOcclusionPositi.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewOcclusionPositionImpl@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x1022AA30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCom_ea_1022AA30.c)
 *     ?RuntimeClassInitialize@CCommonApplicationViewOcclusionPosition@@QAEJUtagWINDOWPLACEMENT@@@Z @ 0x1022ABC0 (-RuntimeClassInitialize@CCommonApplicationViewOcclusionPosition@@QAEJUtagWINDOWPLACEMENT@@@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IOcclusionBasedApplicationViewPosition,tagWINDOWPLACEMENT &>(
        void **a1,
        const void *a2)
{
  CCommonApplicationViewOcclusionPosition *v4; // eax
  CCommonApplicationViewOcclusionPosition *v5; // esi
  int v6; // edi
  CCommonApplicationViewOcclusionPosition *v7; // esi
  struct tagWINDOWPLACEMENT v9; // [esp-2Ch] [ebp-3Ch] BYREF
  CCommonApplicationViewOcclusionPosition *v10; // [esp+Ch] [ebp-4h]

  v9.rcNormalPosition.bottom = (LONG)std::nothrow;
  v9.rcNormalPosition.right = 116;
  *a1 = 0;
  v4 = (CCommonApplicationViewOcclusionPosition *)operator new(v9.rcNormalPosition.right);
  v5 = v4;
  v10 = v4;
  if ( !v4 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::FtmBase>(v4);
  *(_DWORD *)v5 = &CCommonApplicationViewOcclusionPosition::`vftable'{for `Microsoft::WRL::Details::Selector<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CCommonApplicationViewOcclusionPositionImpl>,Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)v5 + 23) = &CCommonApplicationViewOcclusionPosition::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CCommonApplicationViewOcclusionPositionImpl>,Microsoft::WRL::FtmBase>>'};
  qmemcpy(&v9, a2, sizeof(v9));
  v7 = v10;
  v6 = CCommonApplicationViewOcclusionPosition::RuntimeClassInitialize(v10, v9);
  if ( v6 >= 0 )
    v6 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::FtmBase>>(
           v7,
           &_GUID_a2d5db46_2d5e_4f51_b7b2_5c713b7b9aa1,
           a1);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::FtmBase>::Release(v7);
  return v6;
}
