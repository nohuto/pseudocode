/*
 * XREFs of VirtualAlloc2 @ 0x180122700
 * Callers:
 *     VirtualAlloc2FromApp @ 0x1801227B0 (VirtualAlloc2FromApp.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

PVOID __cdecl VirtualAlloc2(
        HANDLE Process,
        PVOID BaseAddress,
        SIZE_T Size,
        ULONG AllocationType,
        ULONG PageProtection,
        MEM_EXTENDED_PARAMETER *ExtendedParameters,
        ULONG ParameterCount)
{
  ULONG v8; // edx
  MEM_EXTENDED_PARAMETER *v9; // r8
  MEM_EXTENDED_PARAMETER::$373F0C482CA2C07D4A7B2B94C5EA8081 v10; // rcx
  __int64 v11; // rcx
  int v12; // eax
  PVOID BaseAddressa; // [rsp+58h] [rbp+10h] BYREF
  ULONG_PTR RegionSize; // [rsp+60h] [rbp+18h] BYREF

  RegionSize = Size;
  BaseAddressa = BaseAddress;
  if ( ExtendedParameters )
  {
    v8 = 0;
    if ( ParameterCount )
    {
      v9 = ExtendedParameters;
      while ( 1 )
      {
        v10 = (MEM_EXTENDED_PARAMETER::$373F0C482CA2C07D4A7B2B94C5EA8081)*(_BYTE *)&v9->0;
        if ( ((*(_QWORD *)&v10 - 1LL) & 0xFFFFFFFFFFFFFFFCuLL) != 0 || v10 == 3LL )
          break;
        ++v8;
        ++v9;
        if ( v8 >= ParameterCount )
          goto LABEL_7;
      }
      v12 = -1073741811;
      goto LABEL_10;
    }
  }
LABEL_7:
  v11 = -1LL;
  if ( Process )
    v11 = (__int64)Process;
  v12 = NtAllocateVirtualMemoryEx(
          (HANDLE)v11,
          &BaseAddressa,
          &RegionSize,
          AllocationType,
          PageProtection,
          ExtendedParameters,
          ParameterCount);
  if ( v12 < 0 )
  {
LABEL_10:
    BaseSetLastNTError(v12);
    return 0LL;
  }
  return BaseAddressa;
}
