/*
 * XREFs of ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YGJPBGPAU_SID_AND_ATTRIBUTES@@KPAV?$CCoSimpleArray@PAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x103642A9
 * Callers:
 *     ?_BackgroundLoader@PermissionsController@@AAEKXZ @ 0x10401090 (-_BackgroundLoader@PermissionsController@@AAEKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?_MakeRoomAt@?$CTSimpleArray@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@@@QAEJI@Z @ 0x1020628D (-_MakeRoomAt@-$CTSimpleArray@V-$ComPtr@VCHistoryItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTa.c)
 *     ??$BinarySearchEx@VCapabilityDisplayDataCompareHelper@CapabilityUtils@@@?$CTSimpleFixedArray@PAUCapabilityDisplayData@CapabilityUtils@@V?$CSimpleArrayStandardCompareHelper@PAUCapabilityDisplayData@CapabilityUtils@@@@@@QBEJABVCapabilityDisplayDataCompareHelper@CapabilityUtils@@ABQAUCapabilityDisplayData@2@PAI@Z @ 0x10363EA7 (--$BinarySearchEx@VCapabilityDisplayDataCompareHelper@CapabilityUtils@@@-$CTSimpleFixedArray@PAU.c)
 *     ??$FindEx@VCapabilityDisplayStringCompareHelper@CapabilityUtils@@@?$CTSimpleFixedArray@PAUCapabilityDisplayData@CapabilityUtils@@V?$CSimpleArrayStandardCompareHelper@PAUCapabilityDisplayData@CapabilityUtils@@@@@@QBEJABVCapabilityDisplayStringCompareHelper@CapabilityUtils@@ABQAUCapabilityDisplayData@2@PAII@Z @ 0x10363F5A (--$FindEx@VCapabilityDisplayStringCompareHelper@CapabilityUtils@@@-$CTSimpleFixedArray@PAUCapabi.c)
 *     ?DeviceInterfaceClassGuidFromCapabilitySid@CapabilityUtils@@YGJPAXPAPAG@Z @ 0x10364630 (-DeviceInterfaceClassGuidFromCapabilitySid@CapabilityUtils@@YGJPAXPAPAG@Z.c)
 *     ?DoesClassHaveProperty@CapabilityUtils@@YGJPBGKPA_N@Z @ 0x103646F4 (-DoesClassHaveProperty@CapabilityUtils@@YGJPBGKPA_N@Z.c)
 *     ?GetCapabilityDisplayInfoForCapabilitySid@CapabilityUtils@@YGJPAXPAPAU_CAPABILITY_DISPLAY_INFO@1@@Z @ 0x103647B9 (-GetCapabilityDisplayInfoForCapabilitySid@CapabilityUtils@@YGJPAXPAPAU_CAPABILITY_DISPLAY_INFO@1.c)
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YGJPBG0KPAPAG@Z @ 0x1036482E (-GetCustomDeviceClassFriendlyName@CapabilityUtils@@YGJPBG0KPAPAG@Z.c)
 *     ?GetKnownDeviceClassFriendlyName@CapabilityUtils@@YGJPBGPAPAG@Z @ 0x10364E3A (-GetKnownDeviceClassFriendlyName@CapabilityUtils@@YGJPBGPAPAG@Z.c)
 *     ?IsDeviceCapabilitySid@CapabilityUtils@@YGHPAX@Z @ 0x10364F48 (-IsDeviceCapabilitySid@CapabilityUtils@@YGHPAX@Z.c)
 */

int __fastcall CapabilityUtils::CreateOrderedCapabilityDisplayList(
        unsigned int a1,
        int a2,
        unsigned int a3,
        unsigned int *a4)
{
  CapabilityUtils::CapabilityDisplayDataCompareHelper **v4; // ebx
  HRESULT RoomAt; // esi
  unsigned int v6; // edi
  int v7; // eax
  int *v8; // ecx
  struct CapabilityUtils::CapabilityDisplayData *v9; // esi
  bool v10; // zf
  int v11; // edi
  int v12; // ecx
  int v13; // eax
  int v14; // eax
  int v15; // ecx
  struct CapabilityUtils::CapabilityDisplayData *v16; // edi
  unsigned int v17; // ebx
  struct CapabilityUtils::CapabilityDisplayData **v18; // eax
  LPVOID v19; // edi
  struct CapabilityUtils::CapabilityDisplayData *v20; // edi
  int v21; // esi
  int v22; // ecx
  int v23; // eax
  unsigned int v24; // ebx
  struct CapabilityUtils::CapabilityDisplayData **v25; // eax
  CapabilityUtils *v27; // [esp+0h] [ebp-68h]
  void *v28; // [esp+4h] [ebp-64h]
  struct CapabilityUtils::_CAPABILITY_DISPLAY_INFO **v29; // [esp+8h] [ebp-60h]
  int v30; // [esp+10h] [ebp-58h] BYREF
  int v31; // [esp+14h] [ebp-54h]
  int v32; // [esp+18h] [ebp-50h]
  int v33; // [esp+1Ch] [ebp-4Ch] BYREF
  int v34; // [esp+20h] [ebp-48h]
  int v35; // [esp+24h] [ebp-44h]
  unsigned __int16 v36[2]; // [esp+28h] [ebp-40h] BYREF
  int v37; // [esp+2Ch] [ebp-3Ch]
  int v38; // [esp+30h] [ebp-38h]
  int v39; // [esp+34h] [ebp-34h] BYREF
  unsigned int v40[2]; // [esp+38h] [ebp-30h] BYREF
  unsigned int v41[3]; // [esp+40h] [ebp-28h] BYREF
  int v42; // [esp+4Ch] [ebp-1Ch]
  struct CapabilityUtils::CapabilityDisplayData *v43; // [esp+50h] [ebp-18h] BYREF
  LPVOID ppv; // [esp+54h] [ebp-14h] BYREF
  int v45; // [esp+58h] [ebp-10h]
  int v46; // [esp+5Ch] [ebp-Ch]
  int v47; // [esp+60h] [ebp-8h]
  char v48; // [esp+66h] [ebp-2h] BYREF
  char v49; // [esp+67h] [ebp-1h] BYREF

  v41[2] = a1;
  v45 = a2;
  if ( !a2 )
    return -2147024809;
  if ( !a1 )
    return -2147024809;
  v4 = (CapabilityUtils::CapabilityDisplayDataCompareHelper **)a4;
  if ( !a4 )
    return -2147024809;
  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  RoomAt = CoCreateInstance(
             &_GUID_341301ba_111c_408d_a8e3_14d1ddc62a6f,
             0,
             1u,
             &_GUID_95903d88_b56c_4230_8278_941a59bd4335,
             &ppv);
  if ( RoomAt >= 0 )
  {
    v6 = 0;
    v7 = 23;
    v46 = 23;
    v47 = 0;
    if ( a3 )
    {
      while ( 1 )
      {
        v42 = v7;
        if ( !CapabilityUtils::IsDeviceCapabilitySid(v27, v28) )
        {
          v19 = ppv;
          v33 = 0;
          v34 = 0;
          v35 = 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v33);
          v34 = -1;
          v35 = -1;
          RoomAt = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, int *))(*(_DWORD *)v19 + 28))(
                     *(_DWORD *)(*(_DWORD *)v19 + 28),
                     v19,
                     *(_DWORD *)(v45 + 8 * v47),
                     &v33);
          if ( RoomAt >= 0 )
          {
            v20 = (struct CapabilityUtils::CapabilityDisplayData *)operator new(0x10u);
            if ( v20 )
            {
              *((_DWORD *)v20 + 3) = 0;
              *(_DWORD *)v20 = 0;
              *((_DWORD *)v20 + 1) = 0;
              *((_DWORD *)v20 + 2) = 0;
            }
            else
            {
              v20 = 0;
            }
            v43 = v20;
            if ( v20 )
            {
              v21 = v33;
              v33 = 0;
              v35 = 0;
              v34 = 0;
              if ( *(_DWORD *)v20 )
                CoTaskMemFree(*(LPVOID *)v20);
              *((_DWORD *)v20 + 2) = -1;
              *((_DWORD *)v20 + 1) = -1;
              *(_DWORD *)v20 = v21;
              if ( CapabilityUtils::GetCapabilityDisplayInfoForCapabilitySid(v27, v28, v29) < 0 )
              {
                ++v46;
                v23 = v42;
              }
              else
              {
                v23 = *(_DWORD *)(v40[1] + 4);
              }
              *((_DWORD *)v20 + 3) = v23;
              CTSimpleFixedArray<CapabilityUtils::CapabilityDisplayData *,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *>>::BinarySearchEx<CapabilityUtils::CapabilityDisplayDataCompareHelper>(
                v4,
                v22,
                &v43,
                v40);
              v24 = v40[0];
              RoomAt = CTSimpleArray<Microsoft::WRL::ComPtr<CHistoryItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CHistoryItem>>>::_MakeRoomAt(
                         a4,
                         v40[0]);
              if ( RoomAt < 0 )
                goto LABEL_50;
              v25 = (struct CapabilityUtils::CapabilityDisplayData **)(*a4 + 4 * v24);
              if ( v25 )
                *v25 = v20;
              if ( RoomAt < 0 )
              {
LABEL_50:
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v20);
                operator delete(v20);
              }
              v4 = (CapabilityUtils::CapabilityDisplayDataCompareHelper **)a4;
            }
            else
            {
              RoomAt = -2147024882;
            }
          }
          v8 = &v33;
          goto LABEL_53;
        }
        v30 = 0;
        v31 = 0;
        v32 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v30);
        v31 = -1;
        v32 = -1;
        RoomAt = CapabilityUtils::DeviceInterfaceClassGuidFromCapabilitySid(v27, v28, (unsigned __int16 **)v29);
        if ( RoomAt >= 0 )
          break;
LABEL_34:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v30);
LABEL_54:
        v7 = v46;
        v47 = ++v6;
        if ( v6 >= a3 )
          goto LABEL_55;
      }
      RoomAt = CapabilityUtils::DoesClassHaveProperty(
                 (CapabilityUtils *)&v49,
                 (const unsigned __int16 *)v27,
                 (unsigned int)v28,
                 (bool *)v29);
      if ( v49 )
      {
        v8 = &v30;
LABEL_53:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v8);
        v6 = v47;
        goto LABEL_54;
      }
      *(_DWORD *)v36 = 0;
      v37 = 0;
      v38 = 0;
      RoomAt = CapabilityUtils::DoesClassHaveProperty(
                 (CapabilityUtils *)&v48,
                 (const unsigned __int16 *)v27,
                 (unsigned int)v28,
                 (bool *)v29);
      if ( RoomAt >= 0 )
      {
        if ( v48 )
        {
          RoomAt = -2147467259;
        }
        else
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v36);
          v37 = -1;
          v38 = -1;
          *(_DWORD *)v36 = 0;
          if ( CapabilityUtils::GetKnownDeviceClassFriendlyName(
                 v27,
                 (const unsigned __int16 *)v28,
                 (unsigned __int16 **)v29) >= 0
            || (RoomAt = CapabilityUtils::GetCustomDeviceClassFriendlyName(
                           1u,
                           v36,
                           (const unsigned __int16 *)v27,
                           (unsigned int)v28,
                           (unsigned __int16 **)v29),
                RoomAt >= 0) )
          {
            v9 = (struct CapabilityUtils::CapabilityDisplayData *)operator new(0x10u);
            if ( v9 )
            {
              *((_DWORD *)v9 + 3) = 0;
              *(_DWORD *)v9 = 0;
              *((_DWORD *)v9 + 1) = 0;
              *((_DWORD *)v9 + 2) = 0;
            }
            else
            {
              v9 = 0;
            }
            v43 = v9;
            if ( v9 )
            {
              v10 = *(_DWORD *)v9 == 0;
              v11 = *(_DWORD *)v36;
              *(_DWORD *)v36 = 0;
              v38 = 0;
              v37 = 0;
              if ( !v10 )
                CoTaskMemFree(*(LPVOID *)v9);
              *((_DWORD *)v9 + 2) = -1;
              *((_DWORD *)v9 + 1) = -1;
              *(_DWORD *)v9 = v11;
              if ( CapabilityUtils::GetCapabilityDisplayInfoForCapabilitySid(v27, v28, v29) < 0 )
              {
                ++v46;
                v13 = v42;
              }
              else
              {
                v13 = *(_DWORD *)(v41[1] + 4);
              }
              *((_DWORD *)v9 + 3) = v13;
              v14 = CTSimpleFixedArray<CapabilityUtils::CapabilityDisplayData *,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *>>::FindEx<CapabilityUtils::CapabilityDisplayStringCompareHelper>(
                      (CapabilityUtils::CapabilityDisplayStringCompareHelper *)v4,
                      v12,
                      &v43,
                      &v39,
                      v12);
              v16 = v43;
              if ( v14 == -2147319765 )
              {
                CTSimpleFixedArray<CapabilityUtils::CapabilityDisplayData *,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *>>::BinarySearchEx<CapabilityUtils::CapabilityDisplayDataCompareHelper>(
                  v4,
                  v15,
                  &v43,
                  v41);
                v17 = v41[0];
                RoomAt = CTSimpleArray<Microsoft::WRL::ComPtr<CHistoryItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CHistoryItem>>>::_MakeRoomAt(
                           a4,
                           v41[0]);
                if ( RoomAt >= 0 )
                {
                  v18 = (struct CapabilityUtils::CapabilityDisplayData **)(*a4 + 4 * v17);
                  if ( v18 )
                    *v18 = v16;
                  if ( RoomAt >= 0 )
                    goto LABEL_33;
                }
              }
              else
              {
                RoomAt = -2147467259;
              }
              if ( v16 )
              {
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v16);
                operator delete(v16);
              }
            }
            else
            {
              RoomAt = -2147024882;
            }
          }
        }
      }
LABEL_33:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v36);
      v4 = (CapabilityUtils::CapabilityDisplayDataCompareHelper **)a4;
      v6 = v47;
      goto LABEL_34;
    }
  }
LABEL_55:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return RoomAt;
}
