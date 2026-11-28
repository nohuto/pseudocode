/*
 * XREFs of USBPORTStyle_LegacyGetUnicodeName @ 0x1C000A9A8
 * Callers:
 *     _UcxIoDeviceControl @ 0x1C000A7F0 (_UcxIoDeviceControl.c)
 * Callees:
 *     USBPORTStyle_UserGetRootHubName @ 0x1C000AC08 (USBPORTStyle_UserGetRootHubName.c)
 *     USBPORTStyle_UserGetControllerKey @ 0x1C000AFD4 (USBPORTStyle_UserGetControllerKey.c)
 *     WPP_RECORDER_SF_d @ 0x1C0013344 (WPP_RECORDER_SF_d.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00221C0 (memmove.c)
 *     memset @ 0x1C0022480 (memset.c)
 */

__int64 __fastcall USBPORTStyle_LegacyGetUnicodeName(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        int a5,
        int *a6)
{
  int *v6; // r13
  unsigned int v7; // ebx
  __int64 v9; // rax
  void *v11; // r8
  PWDF_DRIVER_GLOBALS v13; // rcx
  _DWORD *v14; // rdi
  int v15; // r15d
  int v16; // eax
  int v17; // edx
  unsigned int v18; // ebp
  int v19; // esi
  _DWORD *PoolWithTag; // rax
  bool v21; // zf
  __int64 v22; // r9
  _DWORD *v23; // r8
  int *v24; // rax
  unsigned int v26; // eax
  int v27; // edx
  unsigned int *v29; // [rsp+88h] [rbp+20h] BYREF

  v6 = a6;
  v7 = 0;
  v29 = 0LL;
  v9 = WdfFunctions_01015;
  v11 = off_1C0028848;
  v13 = WdfDriverGlobals;
  v14 = 0LL;
  *a6 = 0;
  v15 = 6;
  a6 = *(int **)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(v9 + 1616))(v13, a1, v11) + 8);
  if ( a3 < 6 )
    return (unsigned int)-1073741789;
  v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, unsigned __int64, unsigned int **, _QWORD))(WdfFunctions_01015 + 2160))(
          WdfDriverGlobals,
          a2,
          a3,
          &v29,
          0LL);
  if ( v16 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v17) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v17,
        5,
        13,
        (__int64)&WPP_e129f6f0c0e83b9263b0268cb3b6a254_Traceguids,
        v16);
    }
    return (unsigned int)-1073741789;
  }
  v18 = 22;
  v19 = 5;
  while ( v19 > 0 )
  {
    --v19;
    if ( !v18 )
      return (unsigned int)-1073741670;
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, v18, 0x44434855u);
    v14 = PoolWithTag;
    if ( !PoolWithTag )
      return (unsigned int)-1073741670;
    memset(PoolWithTag, 0, v18);
    v21 = a5 == 2229284;
    v22 = v18 - 16;
    v14[2] = v18;
    v23 = v14 + 4;
    if ( v21 )
    {
      *v14 = 2;
      USBPORTStyle_UserGetControllerKey(a1, v14, v23, v22);
    }
    else
    {
      v24 = a6;
      *v14 = 7;
      USBPORTStyle_UserGetRootHubName(*((_QWORD *)v24 + 43), v14, v23, v22);
    }
    if ( v14[1] != 7 )
      break;
    v18 = v14[3];
    ExFreePoolWithTag(v14, 0x44434855u);
    v14 = 0LL;
  }
  if ( v14[1] )
  {
    v7 = -1073741823;
  }
  else
  {
    v26 = v14[4];
    if ( v26 + 4 < v26 )
    {
      *v29 = -1;
      v27 = -1073741675;
    }
    else
    {
      *v29 = v26 + 4;
      v27 = 0;
    }
    if ( a3 < *v29 || v27 < 0 )
    {
      *((_WORD *)v29 + 2) = 0;
    }
    else
    {
      memmove(v29 + 1, v14 + 5, (unsigned int)v14[4]);
      v15 = *v29;
    }
    *v6 = v15;
  }
  ExFreePoolWithTag(v14, 0x44434855u);
  return v7;
}
