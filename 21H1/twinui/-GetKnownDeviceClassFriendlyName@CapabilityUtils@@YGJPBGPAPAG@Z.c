/*
 * XREFs of ?GetKnownDeviceClassFriendlyName@CapabilityUtils@@YGJPBGPAPAG@Z @ 0x10364E3A
 * Callers:
 *     ?GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AAEJPBGPAPAG@Z @ 0x1035AC03 (-GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AAEJPBGPAPAG@Z.c)
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YGJPBGPAU_SID_AND_ATTRIBUTES@@KPAV?$CCoSimpleArray@PAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x103642A9 (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YGJPBGPAU_SID_AND_ATTRIBUTES@@KPAV-$CCoSimp.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     __Init_thread_footer @ 0x10127A4C (__Init_thread_footer.c)
 *     __Init_thread_header @ 0x10127A9F (__Init_thread_header.c)
 */

int __fastcall CapabilityUtils::GetKnownDeviceClassFriendlyName(int a1, _DWORD *a2)
{
  _DWORD *ThreadLocalStoragePointer; // eax
  int v4; // esi
  int ObjectProperties; // eax
  int v6; // esi
  int v7; // edi
  int v8; // eax
  unsigned __int16 *v10; // [esp-8h] [ebp-2Ch]
  const struct _GUID *v11; // [esp+0h] [ebp-24h]
  const struct _GUID *v12; // [esp+4h] [ebp-20h]
  int v13; // [esp+Ch] [ebp-18h] BYREF
  int v14; // [esp+10h] [ebp-14h]
  int v15; // [esp+14h] [ebp-10h]
  int v16; // [esp+18h] [ebp-Ch]
  int v17; // [esp+1Ch] [ebp-8h] BYREF
  int v18; // [esp+20h] [ebp-4h] BYREF

  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
  v16 = a1;
  v4 = ThreadLocalStoragePointer[_tls_index];
  *a2 = 0;
  if ( dword_10441A24 > *(_DWORD *)(v4 + 4) )
  {
    _Init_thread_header(&dword_10441A24);
    if ( dword_10441A24 == -1 )
    {
      qmemcpy(&unk_104413A4, &DEVPKEY_DeviceInterfaceClass_Name, 0x14u);
      dword_104413B8 = 0;
      dword_104413BC = 0;
      _Init_thread_footer(&dword_10441A24);
    }
  }
  v17 = 0;
  v18 = 0;
  ObjectProperties = DevGetObjectProperties(4, v16, 4, 1, &unk_104413A4, &v17, &v18);
  v6 = v18;
  v7 = ObjectProperties;
  if ( ObjectProperties >= 0 )
  {
    if ( v17 == 1 && *(_DWORD *)(v18 + 16) == 3 && IsEqualGUID(v11, v12) && *(_DWORD *)(v6 + 28) == 18 )
    {
      v10 = *(unsigned __int16 **)(v6 + 36);
      v13 = 0;
      v14 = 0;
      v15 = 0;
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             &v13,
             v10,
             0xFFFFFFFF);
      if ( v7 >= 0 )
      {
        v8 = v13;
        v13 = 0;
        v15 = 0;
        v14 = 0;
        *a2 = v8;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v13);
      v6 = v18;
    }
    else
    {
      v7 = -2147467259;
    }
  }
  if ( v6 )
    DevFreeObjectProperties(v17, v6);
  return v7;
}
