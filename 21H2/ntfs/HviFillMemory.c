/*
 * XREFs of HviFillMemory @ 0x1C00675F4
 * Callers:
 *     NtfsFillIrpBuffer @ 0x1C000295C (NtfsFillIrpBuffer.c)
 *     NtfsFillMdl @ 0x1C0029238 (NtfsFillMdl.c)
 * Callees:
 *     HvipApertureVmfuncSwitchEptp @ 0x1C0036960 (HvipApertureVmfuncSwitchEptp.c)
 *     HvipApertureIntelVmcall @ 0x1C0036970 (HvipApertureIntelVmcall.c)
 *     HvipApertureAmdVmcall @ 0x1C0036980 (HvipApertureAmdVmcall.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     HvipApertureDetectParameters @ 0x1C0067718 (HvipApertureDetectParameters.c)
 */

void __fastcall HviFillMemory(__int64 a1, unsigned int a2, unsigned __int8 a3)
{
  int v4; // ebp
  unsigned int i; // ebx
  unsigned int v7; // edi

  if ( a2 )
  {
    v4 = a3;
    for ( i = 0; i < a2; i += 0x100000 )
    {
      v7 = a2 - i;
      if ( a2 - i > 0x100000 )
        v7 = 0x100000;
      if ( !byte_1C00B2582 )
        HvipApertureDetectParameters();
      _disable();
      if ( !byte_1C00964A8 )
      {
        if ( byte_1C00B2581 )
        {
          HvipApertureVmfuncSwitchEptp();
        }
        else if ( byte_1C00B00C8 )
        {
          HvipApertureIntelVmcall();
        }
        else
        {
          HvipApertureAmdVmcall();
        }
      }
      memset((void *)(a1 + i), v4, v7);
      if ( !byte_1C00964A8 )
      {
        if ( byte_1C00B2581 )
        {
          HvipApertureVmfuncSwitchEptp();
        }
        else if ( byte_1C00B00C8 )
        {
          HvipApertureIntelVmcall();
        }
        else
        {
          HvipApertureAmdVmcall();
        }
      }
      _mm_lfence();
      _enable();
    }
  }
}
