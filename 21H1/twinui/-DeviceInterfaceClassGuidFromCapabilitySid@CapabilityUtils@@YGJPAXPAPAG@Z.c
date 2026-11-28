/*
 * XREFs of ?DeviceInterfaceClassGuidFromCapabilitySid@CapabilityUtils@@YGJPAXPAPAG@Z @ 0x10364630
 * Callers:
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YGJPBGPAU_SID_AND_ATTRIBUTES@@KPAV?$CCoSimpleArray@PAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x103642A9 (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YGJPBGPAU_SID_AND_ATTRIBUTES@@KPAV-$CCoSimp.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?IsDeviceCapabilitySid@CapabilityUtils@@YGHPAX@Z @ 0x10364F48 (-IsDeviceCapabilitySid@CapabilityUtils@@YGHPAX@Z.c)
 */

int __fastcall CapabilityUtils::DeviceInterfaceClassGuidFromCapabilitySid(void *a1, _DWORD *a2)
{
  int v2; // esi
  PSID v3; // ebx
  unsigned int i; // edi
  int v5; // ecx
  CapabilityUtils *v7; // [esp+0h] [ebp-30h]
  void *v8; // [esp+4h] [ebp-2Ch]
  int v10; // [esp+Ch] [ebp-24h] BYREF
  int v11; // [esp+10h] [ebp-20h]
  int v12; // [esp+14h] [ebp-1Ch]
  PSID pSid; // [esp+18h] [ebp-18h] BYREF
  UUID Uuid; // [esp+1Ch] [ebp-14h] BYREF

  pSid = a1;
  *a2 = 0;
  if ( !CapabilityUtils::IsDeviceCapabilitySid(v7, v8) )
    return -2147024809;
  v3 = pSid;
  for ( i = 0; i < 4; ++i )
    *(&Uuid.Data1 + i) = *GetSidSubAuthority(v3, i + 1);
  if ( UuidToStringW(&Uuid, (RPC_WSTR *)&pSid) )
    return -2147467259;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (int)&v10,
         (int)L"{%s}",
         pSid);
  if ( v2 >= 0 )
  {
    v5 = v10;
    v10 = 0;
    v12 = 0;
    v11 = 0;
    *a2 = v5;
  }
  RpcStringFreeW((RPC_WSTR *)&pSid);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v10);
  return v2;
}
