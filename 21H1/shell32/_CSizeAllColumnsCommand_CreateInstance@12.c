/*
 * XREFs of _CSizeAllColumnsCommand_CreateInstance@12 @ 0x69B19F30
 * Callers:
 *     <none>
 * Callees:
 *     CreateInstance_CSizeAllColumnsCommand_ @ 0x69B17BCE (CreateInstance_CSizeAllColumnsCommand_.c)
 */

int __stdcall CSizeAllColumnsCommand_CreateInstance(int a1, int a2, _DWORD *a3)
{
  *a3 = 0;
  if ( a1 )
    return -2147221232;
  else
    return CreateInstance_CSizeAllColumnsCommand_(a2, a3);
}
