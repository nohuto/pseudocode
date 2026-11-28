/*
 * XREFs of GetCapabilitiesFromRegistry @ 0x1C0026278
 * Callers:
 *     USBC_AddDevice @ 0x1C0029540 (USBC_AddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00047C0 (WPP_RECORDER_SF_d.c)
 *     GetPdoRegistryParameter @ 0x1C0027360 (GetPdoRegistryParameter.c)
 */

__int64 __fastcall GetCapabilitiesFromRegistry(__int64 a1)
{
  _DWORD *v1; // rdi
  __int64 v3; // rcx
  int v4; // edx
  int PdoRegistryParameter; // ebx
  int v7; // [rsp+50h] [rbp+8h] BYREF
  int v8; // [rsp+58h] [rbp+10h] BYREF

  v7 = 0;
  v1 = (_DWORD *)(a1 + 1232);
  v8 = 0;
  v3 = *(_QWORD *)(a1 + 24);
  *v1 = 0;
  PdoRegistryParameter = GetPdoRegistryParameter(v3, L"UsbccgpCapabilities", v1, 4LL, &v7, &v8, 0);
  if ( PdoRegistryParameter < 0 || v7 != 4 || v8 != 4 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 4;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1376),
        v4,
        1,
        11,
        (__int64)&WPP_63f7b867561531f7bb94de27169bec10_Traceguids,
        PdoRegistryParameter);
    }
    *v1 = 0;
  }
  return (unsigned int)PdoRegistryParameter;
}
