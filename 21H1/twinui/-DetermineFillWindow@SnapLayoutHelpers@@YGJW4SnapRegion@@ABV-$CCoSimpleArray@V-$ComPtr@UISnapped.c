/*
 * XREFs of ?DetermineFillWindow@SnapLayoutHelpers@@YGJW4SnapRegion@@ABV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@P6G_NW4Edge@1@@ZP6G_N00PAW441@@ZABUCRect@Geometry@@PAPAUISnappedWindow@@PAW4FillRule@1@4@Z @ 0x1038B86C
 * Callers:
 *     ?GetRectForRegion@SnapLayoutHelpers@@YGJW4SnapRegion@@PAUISnappedWindow@@W4SnapLayoutFlags@1@PAUIImmersiveMonitor@@ABV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PAUtagRECT@@5PAUSMART_FILL_OUTPUT@1@@Z @ 0x1038BDF3 (-GetRectForRegion@SnapLayoutHelpers@@YGJW4SnapRegion@@PAUISnappedWindow@@W4SnapLayoutFlags@1@PAU.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?HasNonComplementaryEdge@SnapLayoutHelpers@@YG_NW4SnapRegion@@0PAW4Edge@1@@Z @ 0x1038C297 (-HasNonComplementaryEdge@SnapLayoutHelpers@@YG_NW4SnapRegion@@0PAW4Edge@1@@Z.c)
 *     ?IsBetterFillCandidate@SnapLayoutHelpers@@YG_NPAUISnappedWindow@@W4FillRule@1@W4Edge@1@012@Z @ 0x1038C3E8 (-IsBetterFillCandidate@SnapLayoutHelpers@@YG_NPAUISnappedWindow@@W4FillRule@1@W4Edge@1@012@Z.c)
 */

int __fastcall SnapLayoutHelpers::DetermineFillWindow(
        int a1,
        int a2,
        wil::TraceLoggingProvider *a3,
        wil::TraceLoggingProvider *a4,
        int a5,
        int *a6,
        int *a7,
        _DWORD *a8)
{
  int v8; // esi
  int *v10; // ecx
  int v11; // edi
  char v12; // al
  int v13; // ecx
  int v14; // ebx
  int v15; // edi
  int v16; // ecx
  int v17; // ecx
  int v18; // esi
  int v20; // [esp-4h] [ebp-3Ch]
  int v21; // [esp+0h] [ebp-38h]
  int v22; // [esp+4h] [ebp-34h]
  int v23; // [esp+8h] [ebp-30h]
  int *v24; // [esp+10h] [ebp-28h]
  int v25; // [esp+14h] [ebp-24h]
  int v26; // [esp+18h] [ebp-20h]
  int *v27; // [esp+1Ch] [ebp-1Ch]
  int v28; // [esp+20h] [ebp-18h]
  int v29; // [esp+24h] [ebp-14h]
  int v30; // [esp+28h] [ebp-10h] BYREF
  int v31; // [esp+2Ch] [ebp-Ch] BYREF
  int v32; // [esp+30h] [ebp-8h] BYREF
  int v33; // [esp+34h] [ebp-4h]

  v33 = 4;
  *a6 = 0;
  v8 = 0;
  v31 = 0;
  v10 = *(int **)a2;
  *a7 = 0;
  v28 = a1;
  v29 = 0;
  v27 = v10;
  *a8 = 0;
  v24 = &v10[*(_DWORD *)(a2 + 4)];
  if ( v10 == v24 )
    goto LABEL_23;
  v26 = 9 * a1;
  do
  {
    v30 = *v10;
    v11 = v30;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v30);
    v32 = 0;
    v25 = (*(int (__thiscall **)(_DWORD, int, int, int, int))(*(_DWORD *)v11 + 36))(
            *(_DWORD *)(*(_DWORD *)v11 + 36),
            v11,
            v21,
            v22,
            v23);
    if ( byte_100911B8[v26 + v25] )
    {
      if ( ((unsigned __int8 (__thiscall *)(wil::TraceLoggingProvider *, int, int, int *))a4)(a4, v28, v25, &v32) )
      {
        v12 = ((int (__thiscall *)(wil::TraceLoggingProvider *, int))a3)(a3, v32);
        v14 = v33;
        if ( v12 && (unsigned __int8)SnapLayoutHelpers::IsBetterFillCandidate(v11, 1, v32, v8, v33, v13) )
        {
          v15 = 1;
LABEL_14:
          v29 = v32;
          v33 = v15;
          Microsoft::WRL::ComPtr<IApplicationView>::operator=(&v31, &v30);
          v8 = v31;
          goto LABEL_20;
        }
      }
      else
      {
        v14 = v33;
      }
      if ( (unsigned __int8)SnapLayoutHelpers::HasNonComplementaryEdge(v28, v25, &v32)
        && ((unsigned __int8 (__thiscall *)(wil::TraceLoggingProvider *, int))a3)(a3, v32)
        && (unsigned __int8)SnapLayoutHelpers::IsBetterFillCandidate(v11, 2, v32, v8, v14, v16) )
      {
        v20 = 2;
LABEL_13:
        v15 = v20;
        goto LABEL_14;
      }
    }
    else if ( ((unsigned __int8 (__thiscall *)(wil::TraceLoggingProvider *, int, int, int *))a4)(a4, v28, v25, &v32)
           && ((unsigned __int8 (__thiscall *)(wil::TraceLoggingProvider *, int))a3)(a3, v32)
           && (unsigned __int8)SnapLayoutHelpers::IsBetterFillCandidate(v11, 3, v32, v8, v33, v17) )
    {
      v20 = 3;
      goto LABEL_13;
    }
    v15 = v33;
LABEL_20:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v30);
    v10 = v27 + 1;
    v27 = v10;
  }
  while ( v10 != v24 );
  if ( !v8 )
  {
LABEL_23:
    v18 = -2147467259;
    goto LABEL_24;
  }
  *a7 = v15;
  *a8 = v29;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v31);
  *a6 = v8;
  v18 = 0;
LABEL_24:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v31);
  return v18;
}
