/*
 * XREFs of ?DrvSizeThread_AddRefCallBack@@YGKPAX@Z @ 0x69971380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall DrvSizeThread_AddRefCallBack(volatile signed __int32 *a1)
{
  _InterlockedIncrement(a1 + 9);
  *((_DWORD *)a1 + 2) = 1;
  return 0;
}
