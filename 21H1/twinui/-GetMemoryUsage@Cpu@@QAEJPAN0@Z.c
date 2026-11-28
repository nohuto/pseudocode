/*
 * XREFs of ?GetMemoryUsage@Cpu@@QAEJPAN0@Z @ 0x1027A5EE
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10272415 (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall Cpu::GetMemoryUsage(Cpu *this, double *a2, double *a3)
{
  NTSTATUS v3; // eax
  unsigned int v4; // edx
  signed int v5; // eax
  unsigned int v6; // eax
  double v7; // st6
  __int64 v9; // [esp+8h] [ebp-44h]
  _QWORD SystemInformation[7]; // [esp+10h] [ebp-3Ch] BYREF

  v3 = NtQuerySystemInformation(SystemMemoryUsageInformation, SystemInformation, 0x38u, 0);
  if ( v3 )
  {
    v5 = RtlNtStatusToDosError(v3);
    v4 = 0;
    if ( v5 )
    {
      if ( v5 > 0 )
        v4 = (unsigned __int16)v5 | 0x80070000;
      else
        v4 = v5;
    }
  }
  else
  {
    v4 = 0;
  }
  if ( SystemInformation[0] )
  {
    v9 = SystemInformation[0] & 0x7FFFFFFFFFFFFFFFLL;
    v6 = HIDWORD(SystemInformation[0]) & 0x80000000;
    *a2 = (double)(unsigned __int64)(SystemInformation[0] - SystemInformation[1]) * 9.313225746154785e-10;
    v7 = (double)v9;
    LODWORD(v9) = 0;
    HIDWORD(v9) = v6;
    *a3 = 9.313225746154785e-10 * (v7 - (double)v9);
  }
  return v4;
}
