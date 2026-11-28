/*
 * XREFs of ParentFindAltConfiguration @ 0x1C0029BA0
 * Callers:
 *     StartParentFdo @ 0x1C0023D10 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006720 (WPP_RECORDER_SF_d.c)
 *     GetPdoRegistryParameter @ 0x1C0026040 (GetPdoRegistryParameter.c)
 */

__int64 __fastcall ParentFindAltConfiguration(__int64 a1, _BYTE *a2)
{
  NTSTATUS PdoRegistryParameter; // eax
  int v5; // edx
  char v6; // di
  int v7; // ebx
  ULONG v9; // [rsp+30h] [rbp-28h]
  int v10; // [rsp+60h] [rbp+8h] BYREF
  int v11; // [rsp+70h] [rbp+18h] BYREF

  v11 = 0;
  v10 = 0;
  LOBYTE(v9) = 0;
  PdoRegistryParameter = GetPdoRegistryParameter(
                           *(_DEVICE_OBJECT **)(a1 + 24),
                           (const WCHAR *)L"AltConfigurationValue",
                           &v10,
                           4u,
                           &v11,
                           0LL,
                           v9);
  v6 = v10;
  v7 = PdoRegistryParameter;
  if ( PdoRegistryParameter >= 0 )
  {
    if ( v11 != 4 || (_BYTE)v10 == *a2 || (unsigned __int8)v10 >= *(_BYTE *)(a1 + 113) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v5) = 2;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 1368),
          v5,
          8,
          69,
          (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids,
          v10);
      }
      v7 = -1073741811;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1368),
      v5,
      1,
      68,
      (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids,
      PdoRegistryParameter);
  }
  if ( v7 >= 0 )
    *a2 = v6;
  return (unsigned int)v7;
}
