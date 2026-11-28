/*
 * XREFs of QueryAllowIdleIrpInD3RegistryFlag @ 0x1C0008A70
 * Callers:
 *     DispatchPdoPnp @ 0x1C00226B0 (DispatchPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00067D0 (WPP_RECORDER_SF_.c)
 *     GetPdoRegistryParameter @ 0x1C0027360 (GetPdoRegistryParameter.c)
 */

PDEVICE_OBJECT __fastcall QueryAllowIdleIrpInD3RegistryFlag(__int64 a1)
{
  __int64 v2; // rcx
  PDEVICE_OBJECT result; // rax
  int v4; // edx
  int v5; // [rsp+50h] [rbp+8h] BYREF
  int v6; // [rsp+58h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 224);
  v6 = 0;
  v5 = 0;
  result = (PDEVICE_OBJECT)GetPdoRegistryParameter(v2, L"AllowIdleIrpInD3", &v6, 4LL, &v5, 0LL, 0);
  if ( (int)result >= 0 && v5 == 4 )
  {
    if ( v6 )
    {
      *(_BYTE *)(a1 + 302) = 1;
      result = (PDEVICE_OBJECT)&WPP_RECORDER_INITIALIZED;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        result = WPP_GLOBAL_Control;
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v4) = 5;
          return (PDEVICE_OBJECT)WPP_RECORDER_SF_(
                                   *(_QWORD *)(a1 + 392),
                                   v4,
                                   1,
                                   61,
                                   (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids);
        }
      }
    }
  }
  return result;
}
