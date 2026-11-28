/*
 * XREFs of sub_1804F53B8 @ 0x1804F53B8
 * Callers:
 *     sub_1804F5320 @ 0x1804F5320 (sub_1804F5320.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

BOOL sub_1804F53B8()
{
  char *AllocationBase; // rdi
  SIZE_T dwPageSize; // r14
  PVOID BaseAddress; // rsi
  char *v3; // rbx
  _BYTE Address[16]; // [rsp+10h] [rbp-10h] BYREF
  _MEMORY_BASIC_INFORMATION Buffer; // [rsp+20h] [rbp+0h] BYREF
  DWORD flOldProtect; // [rsp+50h] [rbp+30h] BYREF
  _SYSTEM_INFO SystemInfo; // [rsp+58h] [rbp+38h] BYREF

  if ( VirtualQuery(Address, &Buffer, 0x30uLL) )
  {
    AllocationBase = (char *)Buffer.AllocationBase;
    GetSystemInfo(&SystemInfo);
    dwPageSize = SystemInfo.dwPageSize;
    BaseAddress = AllocationBase + 0x2000;
    v3 = (char *)(((unsigned __int64)Address & ~(unsigned __int64)(SystemInfo.dwPageSize - 1)) - SystemInfo.dwPageSize);
    if ( v3 >= AllocationBase + 0x2000 )
    {
      while ( VirtualQuery(AllocationBase, &Buffer, 0x30uLL) )
      {
        AllocationBase += Buffer.RegionSize;
        if ( (Buffer.State & 0x1000) != 0 )
        {
          if ( (Buffer.Protect & 0x100) != 0 )
            return 1;
          if ( v3 >= Buffer.BaseAddress )
          {
            if ( Buffer.BaseAddress >= BaseAddress )
              BaseAddress = Buffer.BaseAddress;
            VirtualAlloc(BaseAddress, dwPageSize, 0x1000u, 4u);
            return VirtualProtect(BaseAddress, dwPageSize, 0x104u, &flOldProtect);
          }
          return 0;
        }
      }
    }
  }
  return 0;
}
