/*
 * XREFs of ?SetBulkConflictResolution@CollectedConflictTelemetry@@QAEXW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z @ 0x69C3226E
 * Callers:
 *     ?OnEvent@ConflictItemTile@@UAEXPAUEvent@DirectUI@@@Z @ 0x69B1EAE0 (-OnEvent@ConflictItemTile@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CollectedConflictTelemetry::SetBulkConflictResolution(_DWORD *this, int a2)
{
  int result; // eax

  result = a2 - 4;
  if ( a2 == 4 )
  {
    this[3] = 0;
  }
  else
  {
    result = a2 - 9;
    if ( a2 == 9 )
    {
      this[3] = 1;
    }
    else
    {
      result = a2 - 10;
      if ( a2 == 10 )
        this[3] = 2;
    }
  }
  return result;
}
