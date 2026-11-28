/*
 * XREFs of ??$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@UIApplicationViewPosition@@AAUtagRECT@@AAW4ARRANGEMENT_BASED_VIEW_STATE@@AAKAAW4ARRANGEMENT_BASED_VIEW_STATE_OPTIONS@@@Details@WRL@Microsoft@@YGJPAPAUIApplicationViewPosition@@AAUtagRECT@@AAW4ARRANGEMENT_BASED_VIEW_STATE@@AAKAAW4ARRANGEMENT_BASED_VIEW_STATE_OPTIONS@@@Z @ 0x101AFFF3
 * Callers:
 *     ?GetPosition@ApplicationViewOperation@@UAGJPAPAUIApplicationViewPosition@@@Z @ 0x101B1950 (-GetPosition@ApplicationViewOperation@@UAGJPAPAUIApplicationViewPosition@@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewArrangePositionImpl@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewArrangePositionImpl@@VFtmBase@23@@123@ABU_GUID@@PAPAX@Z @ 0x101AFD21 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicat.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCCommonApplicationViewArrangePositionImpl@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x101B06C5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCCommonApplicationViewArrangePosition.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewArrangePositionImpl@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x101B2340 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCom_ea_101B2340.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewArrangePosition,IApplicationViewPosition,tagRECT &,enum ARRANGEMENT_BASED_VIEW_STATE &,unsigned long &,enum ARRANGEMENT_BASED_VIEW_STATE_OPTIONS &>(
        _DWORD *a1,
        _DWORD *a2,
        int *a3,
        int *a4,
        int *a5)
{
  _DWORD *v6; // eax
  int v7; // esi
  int v8; // ebx
  int v9; // edx
  int v10; // ecx
  _DWORD *v11; // esi
  _DWORD *v14; // [esp+8h] [ebp-4h]

  *a1 = 0;
  v6 = operator new(0x3Cu);
  v14 = v6;
  if ( !v6 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::FtmBase>(v6);
  *v14 = &CCommonApplicationViewArrangePosition::`vftable'{for `Microsoft::WRL::Details::Selector<CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CCommonApplicationViewArrangePositionImpl>,Microsoft::WRL::FtmBase>>'};
  v14[9] = &CCommonApplicationViewArrangePosition::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CCommonApplicationViewArrangePositionImpl>,Microsoft::WRL::FtmBase>>'};
  v8 = *a5;
  v9 = *a4;
  v10 = *a3;
  v14[2] = *a2;
  v11 = a2 + 1;
  v14[3] = *v11++;
  v14[4] = *v11;
  v14[5] = v11[1];
  v14[6] = v10;
  v14[7] = v9;
  v14[8] = v8;
  v7 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::FtmBase>>(
         (int)v14,
         &_GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6,
         a1);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::FtmBase>::Release(v14);
  return v7;
}
