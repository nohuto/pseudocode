/*
 * XREFs of InternalGetIfEntry2Ex @ 0x1C01AED84
 * Callers:
 *     WfpAleValidateISCSIEndPoint @ 0x1C01337E4 (WfpAleValidateISCSIEndPoint.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     GetCurrentThreadCompartmentId @ 0x1C01AE670 (GetCurrentThreadCompartmentId.c)
 *     FillIfEntryWithInterfaceInfo @ 0x1C01AE6D0 (FillIfEntryWithInterfaceInfo.c)
 *     GetModuleIdFromFamily @ 0x1C01AEB4C (GetModuleIdFromFamily.c)
 *     ConvertInterfaceGuidToLuid @ 0x1C01AF1F8 (ConvertInterfaceGuidToLuid.c)
 *     ConvertInterfaceIndexToLuid @ 0x1C01AF33C (ConvertInterfaceIndexToLuid.c)
 */

NTSTATUS __fastcall InternalGetIfEntry2Ex(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax
  NET_IFINDEX v5; // ecx
  __int16 *v6; // rdi
  __int64 v7; // rsi
  const NPI_MODULEID *ModuleIdFromFamily; // rax
  _BYTE v9[224]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v10[608]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v11[2336]; // [rsp+3D8h] [rbp+2D0h] BYREF

  memset(v11, 0, 0x444uLL);
  memset(v9, 0, 0xD8uLL);
  memset(v10, 0, 0x258uLL);
  memset(&v11[1680], 0, 0x290uLL);
  memset(&v11[1104], 0, 0x238uLL);
  if ( !a3 )
    return -1073741811;
  if ( *(_QWORD *)a3
    || ((v5 = *(_DWORD *)(a3 + 8)) != 0
      ? (result = ConvertInterfaceIndexToLuid(v5, (PNET_LUID)a3))
      : (result = ConvertInterfaceGuidToLuid((const GUID *)(a3 + 12), (PNET_LUID)a3)),
        result >= 0) )
  {
    GetCurrentThreadCompartmentId();
    result = NsiGetAllParameters(1LL, &NPI_MS_NDIS_MODULEID);
    if ( result >= 0 )
    {
      FillIfEntryWithInterfaceInfo(a3, (__int64)v11, (__int64)v9, (__int64)v10);
      if ( *(_DWORD *)(a3 + 1128) == 131 )
      {
        v6 = (__int16 *)&FamilyTable;
        v7 = 2LL;
        do
        {
          ModuleIdFromFamily = GetModuleIdFromFamily(*v6);
          if ( (int)NsiGetAllParameters(1LL, ModuleIdFromFamily) >= 0 )
            *(_DWORD *)(a3 + 1132) = 0;
          ++v6;
          --v7;
        }
        while ( v7 );
      }
      return 0;
    }
  }
  return result;
}
