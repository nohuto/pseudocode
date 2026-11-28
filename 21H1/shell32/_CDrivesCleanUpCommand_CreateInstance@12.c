/*
 * XREFs of _CDrivesCleanUpCommand_CreateInstance@12 @ 0x69ADCFF0
 * Callers:
 *     <none>
 * Callees:
 *     CreateInstance_CDrivesCleanUpCommand_ @ 0x69AD9962 (CreateInstance_CDrivesCleanUpCommand_.c)
 */

int __stdcall CDrivesCleanUpCommand_CreateInstance(int a1, int a2, _DWORD *a3)
{
  *a3 = 0;
  if ( a1 )
    return -2147221232;
  else
    return CreateInstance_CDrivesCleanUpCommand_(a2, a3);
}
