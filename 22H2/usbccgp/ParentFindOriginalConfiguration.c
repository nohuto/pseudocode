/*
 * XREFs of ParentFindOriginalConfiguration @ 0x1C0026D30
 * Callers:
 *     StartParentFdo @ 0x1C00250A0 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0006580 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006810 (WPP_RECORDER_SF_d.c)
 *     GetPdoRegistryParameter @ 0x1C00273C0 (GetPdoRegistryParameter.c)
 */

__int64 __fastcall ParentFindOriginalConfiguration(__int64 a1, _BYTE *a2)
{
  char v2; // bl
  __int64 v5; // rcx
  int PdoRegistryParameter; // eax
  int v7; // edx
  int v9; // [rsp+50h] [rbp+8h] BYREF
  int v10; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  v5 = *(_QWORD *)(a1 + 24);
  v9 = 0;
  v10 = 0;
  PdoRegistryParameter = GetPdoRegistryParameter(v5, L"OriginalConfigurationValue", &v10, 4LL, &v9, 0LL, 0);
  if ( PdoRegistryParameter >= 0 )
  {
    if ( v9 == 4 )
    {
      v2 = v10;
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v7, 8, 71, (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v7) = 3;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1368),
      v7,
      8,
      70,
      (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids,
      PdoRegistryParameter);
  }
  *a2 = v2;
  return 0LL;
}
