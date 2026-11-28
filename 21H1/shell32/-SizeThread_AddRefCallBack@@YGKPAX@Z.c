/*
 * XREFs of ?SizeThread_AddRefCallBack@@YGKPAX@Z @ 0x699723E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall SizeThread_AddRefCallBack(volatile signed __int32 *a1)
{
  _InterlockedIncrement(a1 + 158);
  *((_DWORD *)a1 + 159) = 1;
  return 0;
}
