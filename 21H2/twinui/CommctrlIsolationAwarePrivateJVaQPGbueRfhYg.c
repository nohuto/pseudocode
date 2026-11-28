/*
 * XREFs of CommctrlIsolationAwarePrivateJVaQPGbueRfhYg @ 0x1803EC3EC
 * Callers:
 *     IsolationAwareLoadIconWithScaleDown @ 0x1803EC6E0 (IsolationAwareLoadIconWithScaleDown.c)
 * Callees:
 *     <none>
 */

signed int CommctrlIsolationAwarePrivateJVaQPGbueRfhYg()
{
  signed int result; // eax

  result = GetLastError();
  if ( !result )
    result = 1359;
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
