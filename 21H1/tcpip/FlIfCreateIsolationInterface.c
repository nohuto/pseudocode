/*
 * XREFs of FlIfCreateIsolationInterface @ 0x1C01A3744
 * Callers:
 *     FlpProcessIsolationConfiguration @ 0x1C01A4D58 (FlpProcessIsolationConfiguration.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     FlIfpAllocateIsolationInterface @ 0x1C01A4450 (FlIfpAllocateIsolationInterface.c)
 *     FlIfpFindIsolationInterfaceUnderLock @ 0x1C01A45A0 (FlIfpFindIsolationInterfaceUnderLock.c)
 *     FlIfpGenerateIsolationInterfaceAlias @ 0x1C01A45D4 (FlIfpGenerateIsolationInterfaceAlias.c)
 *     FlIfpRegisterNdisInterface @ 0x1C01A4854 (FlIfpRegisterNdisInterface.c)
 */

__int64 __fastcall FlIfCreateIsolationInterface(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned __int16 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int16 a9,
        _QWORD *a10,
        _DWORD *a11)
{
  NDIS_STATUS IsolationInterfaceAlias; // esi
  char v16; // r14
  __int64 IsolationInterfaceUnderLock; // rdi
  int Parameter; // eax
  __int64 v19; // r9
  NET_IFINDEX v20; // ecx
  __int64 v21; // rax
  _QWORD *v22; // rcx
  unsigned int pNetLuidIndex; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v26; // [rsp+60h] [rbp-A0h]
  _DWORD *v27; // [rsp+68h] [rbp-98h]
  __int128 v28; // [rsp+70h] [rbp-90h]
  __int128 v29; // [rsp+80h] [rbp-80h]
  __int128 v30; // [rsp+90h] [rbp-70h]
  __int64 v31; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v32; // [rsp+A8h] [rbp-58h]
  int v33; // [rsp+ACh] [rbp-54h]
  _QWORD v34[30]; // [rsp+B0h] [rbp-50h] BYREF

  v26 = a10;
  v27 = a11;
  IsolationInterfaceAlias = 0;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  memset(v34, 0, sizeof(v34));
  v25 = 0LL;
  pNetLuidIndex = 0;
  v16 = 0;
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  IsolationInterfaceUnderLock = FlIfpFindIsolationInterfaceUnderLock(a1, a3);
  if ( IsolationInterfaceUnderLock )
    goto LABEL_10;
  v33 = 0;
  v31 = a1;
  v32 = a3;
  Parameter = NsiGetParameter(0LL, &NPI_MS_NDIS_MODULEID, 15LL, &v31, 16, 0, &v25, 8, 8);
  IsolationInterfaceAlias = Parameter;
  if ( Parameter == -1073741275 )
  {
    IsolationInterfaceAlias = NdisIfAllocateNetLuidIndex(6u, &pNetLuidIndex);
    if ( IsolationInterfaceAlias < 0 )
    {
LABEL_4:
      IsolationInterfaceAlias = -1073741670;
      goto LABEL_28;
    }
    v19 = (pNetLuidIndex & 0xFFFFFF | 0x6000000LL) << 24;
    v25 = v19;
    goto LABEL_8;
  }
  if ( Parameter >= 0 )
  {
    v19 = v25;
LABEL_8:
    IsolationInterfaceUnderLock = FlIfpAllocateIsolationInterface(a1, a2, a3, v19);
    if ( !IsolationInterfaceUnderLock )
      goto LABEL_4;
    v16 = 1;
LABEL_10:
    if ( a9 == 2 )
      *(_QWORD *)(IsolationInterfaceUnderLock + 576) = a8;
    else
      *(_QWORD *)(IsolationInterfaceUnderLock + 584) = a8;
    if ( *(_DWORD *)(IsolationInterfaceUnderLock + 56)
      || (IsolationInterfaceAlias = FlIfpGenerateIsolationInterfaceAlias(IsolationInterfaceUnderLock, a4, a5),
          IsolationInterfaceAlias >= 0)
      && (*(_DWORD *)(IsolationInterfaceUnderLock + 44) = a6,
          IsolationInterfaceAlias = FlIfpRegisterNdisInterface((NDIS_HANDLE)IsolationInterfaceUnderLock),
          IsolationInterfaceAlias >= 0) )
    {
      if ( v16 )
      {
        HIDWORD(v28) = 0;
        *(_QWORD *)&v28 = *(_QWORD *)(IsolationInterfaceUnderLock + 16);
        DWORD2(v28) = *(_DWORD *)(IsolationInterfaceUnderLock + 40);
        *(_QWORD *)&v29 = 2097536LL;
        *((_QWORD *)&v29 + 1) = *(_QWORD *)(IsolationInterfaceUnderLock + 48);
        v30 = *(_OWORD *)(IsolationInterfaceUnderLock + 24);
        IsolationInterfaceAlias = NsiSetAllParameters(0LL, 2LL, &NPI_MS_NDIS_MODULEID);
        if ( IsolationInterfaceAlias < 0 )
          goto LABEL_18;
        memset(v34, 255, sizeof(v34));
        v34[4] = 0LL;
        LODWORD(v34[5]) = 0;
        LODWORD(v34[15]) = 0;
        LODWORD(v34[27]) = 0;
        NsiSetAllParameters(0LL, 1LL, &NPI_MS_IPV4_MODULEID);
        NsiSetAllParameters(0LL, 1LL, &NPI_MS_IPV6_MODULEID);
      }
      *v26 = *(_QWORD *)(IsolationInterfaceUnderLock + 48);
      *v27 = *(_DWORD *)(IsolationInterfaceUnderLock + 56);
      goto LABEL_32;
    }
LABEL_18:
    if ( v16 )
    {
      v20 = *(_DWORD *)(IsolationInterfaceUnderLock + 56);
      if ( v20 )
      {
        NdisIfDeregisterInterface(v20);
        *(_DWORD *)(IsolationInterfaceUnderLock + 56) = 0;
        *(_DWORD *)(IsolationInterfaceUnderLock + 44) = 0;
      }
      v21 = *(_QWORD *)IsolationInterfaceUnderLock;
      if ( *(_QWORD *)(*(_QWORD *)IsolationInterfaceUnderLock + 8LL) != IsolationInterfaceUnderLock
        || (v22 = *(_QWORD **)(IsolationInterfaceUnderLock + 8), *v22 != IsolationInterfaceUnderLock) )
      {
        __fastfail(3u);
      }
      *v22 = v21;
      *(_QWORD *)(v21 + 8) = v22;
      ExFreePoolWithTag((PVOID)IsolationInterfaceUnderLock, 0);
    }
    else if ( a9 == 2 )
    {
      *(_QWORD *)(IsolationInterfaceUnderLock + 576) = 0LL;
    }
    else
    {
      *(_QWORD *)(IsolationInterfaceUnderLock + 584) = 0LL;
    }
  }
LABEL_28:
  if ( pNetLuidIndex )
    NdisIfFreeNetLuidIndex(6u, pNetLuidIndex);
LABEL_32:
  ExReleaseResourceLite(&Resource);
  return (unsigned int)IsolationInterfaceAlias;
}
