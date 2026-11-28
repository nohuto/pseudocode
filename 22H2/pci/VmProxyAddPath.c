/*
 * XREFs of VmProxyAddPath @ 0x1C006A404
 * Callers:
 *     VmProxyAddRemovePath @ 0x1C006A604 (VmProxyAddRemovePath.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006CCC (WPP_RECORDER_SF_d.c)
 *     memmove @ 0x1C0012080 (memmove.c)
 *     memset @ 0x1C0012340 (memset.c)
 *     VmProxyGetDeviceState @ 0x1C006AC10 (VmProxyGetDeviceState.c)
 *     VmProxyIsSubString @ 0x1C006ADDC (VmProxyIsSubString.c)
 */

__int64 __fastcall VmProxyAddPath(__int64 a1, _WORD *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  int DeviceState; // edi
  _WORD *PoolWithTag; // rax
  __int64 v8; // rdx
  int Default; // eax
  int v10; // edx
  unsigned int v11; // r15d
  char *v12; // rax
  char *v13; // r14
  size_t v14; // rbx
  int v16; // [rsp+70h] [rbp+8h] BYREF
  __int64 v17; // [rsp+80h] [rbp+18h] BYREF

  v16 = 0;
  v17 = 0LL;
  if ( !a1 )
    return (unsigned int)-1073741811;
  if ( !a2 )
    return (unsigned int)-1073741811;
  v4 = -1LL;
  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  if ( !v5 )
    return (unsigned int)-1073741811;
  DeviceState = VmProxyGetDeviceState(a2, &v16);
  if ( DeviceState >= 0 )
  {
    if ( v16 )
      return (unsigned int)-1073741436;
    do
      ++v4;
    while ( a2[v4] );
    PoolWithTag = *(_WORD **)(a1 + 40);
    if ( !PoolWithTag )
    {
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, 2uLL, 0x42696350u);
      if ( !PoolWithTag )
        return (unsigned int)-1073741670;
      *PoolWithTag = 0;
      *(_QWORD *)(a1 + 40) = PoolWithTag;
      *(_DWORD *)(a1 + 32) = 2;
    }
    DeviceState = VmProxyIsSubString(PoolWithTag, a2, &v17);
    if ( DeviceState >= 0 )
    {
      if ( v17 )
        return (unsigned int)DeviceState;
      v11 = *(_DWORD *)(a1 + 32) + 2 + 2 * v4;
      v12 = (char *)ExAllocatePoolWithTag(PagedPool, v11, 0x42696350u);
      v13 = v12;
      if ( v12 )
      {
        memset(v12, 0, v11);
        v14 = 2LL * (unsigned int)v4;
        memmove(v13, a2, v14);
        memmove(&v13[v14 + 2], *(const void **)(a1 + 40), *(unsigned int *)(a1 + 32));
        ExFreePoolWithTag(*(PVOID *)(a1 + 40), 0x42696350u);
        *(_QWORD *)(a1 + 40) = v13;
        *(_DWORD *)(a1 + 32) = v11;
        return (unsigned int)DeviceState;
      }
      return (unsigned int)-1073741670;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v8);
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_d(Default, v10, 1, 12, (__int64)&WPP_12645fc35f693680b64add8eb81b839f_Traceguids, DeviceState);
    }
  }
  return (unsigned int)DeviceState;
}
