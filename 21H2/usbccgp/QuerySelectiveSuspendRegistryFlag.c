/*
 * XREFs of QuerySelectiveSuspendRegistryFlag @ 0x1C0008B20
 * Callers:
 *     DispatchPdoPnp @ 0x1C00226B0 (DispatchPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00067D0 (WPP_RECORDER_SF_.c)
 *     GetPdoRegistryParameter @ 0x1C0027360 (GetPdoRegistryParameter.c)
 */

__int64 __fastcall QuerySelectiveSuspendRegistryFlag(__int64 a1)
{
  __int64 v1; // rdi
  int v3; // edx
  __int64 result; // rax
  int v5; // edx
  int v6; // [rsp+30h] [rbp-28h]
  int v7; // [rsp+60h] [rbp+8h] BYREF
  int v8; // [rsp+68h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 224);
  v8 = 0;
  v7 = 0;
  if ( (int)GetPdoRegistryParameter(v1, L"DeviceSelectiveSuspended", 0LL, 0LL, 0LL, 0LL, 0) >= 0 )
  {
    *(_BYTE *)(a1 + 300) = 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v3) = 5;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), v3, 1, 59, (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids);
      }
    }
  }
  LOBYTE(v6) = 0;
  result = GetPdoRegistryParameter(v1, L"SelSuspCancelBehavior", &v8, 4LL, &v7, 0LL, v6);
  if ( (int)result >= 0 && v7 == 4 && v8 )
  {
    *(_BYTE *)(a1 + 301) = 0;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 4;
      return WPP_RECORDER_SF_(
               *(_QWORD *)(a1 + 392),
               v5,
               1,
               60,
               (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids);
    }
  }
  return result;
}
