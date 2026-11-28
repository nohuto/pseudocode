/*
 * XREFs of EQoSpCheckMinBwPolicyMixtureConflict @ 0x1C0144978
 * Callers:
 *     EQoSpIncrementPolicyEpoch @ 0x1C0144DE8 (EQoSpIncrementPolicyEpoch.c)
 * Callees:
 *     McTemplateK0_EtwWriteTransfer @ 0x1C0146A64 (McTemplateK0_EtwWriteTransfer.c)
 */

__int64 EQoSpCheckMinBwPolicyMixtureConflict()
{
  __int64 v0; // rbx
  unsigned __int64 TimeIncrement; // kr00_8
  unsigned __int64 v2; // rcx
  __int64 result; // rax

  v0 = MEMORY[0xFFFFF78000000320];
  TimeIncrement = KeQueryTimeIncrement();
  v2 = -1LL;
  if ( is_mul_ok(v0 - EQoSpLastMinBwConflictCheckpoint, TimeIncrement) )
    v2 = (v0 - EQoSpLastMinBwConflictCheckpoint) * TimeIncrement;
  result = 864000000000LL;
  if ( v2 >= 0xC92A69C000LL )
  {
    result = (unsigned int)EQoSpPolicyWithMinBwCount;
    if ( EQoSpPolicyWithMinBwCount )
    {
      result = (unsigned int)EQoSpPolicyWithMinBwCount;
      if ( EQoSpPolicyCount != EQoSpPolicyWithMinBwCount )
      {
        EQoSpLastMinBwConflictCheckpoint = v0;
        if ( (Microsoft_Windows_EQoSEnableBits & 4) != 0 )
          return McTemplateK0_EtwWriteTransfer((unsigned int)EQoSpPolicyCount, &MinBwMixWarning);
      }
    }
  }
  return result;
}
