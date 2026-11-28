/*
 * XREFs of FlsAlloc @ 0x1800756C0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

DWORD __stdcall FlsAlloc(PFLS_CALLBACK_FUNCTION lpCallback)
{
  int v1; // eax
  ULONG FlsIndex; // [rsp+38h] [rbp+10h] BYREF

  v1 = RtlFlsAlloc(lpCallback, &FlsIndex);
  if ( v1 >= 0 )
    return FlsIndex;
  BaseSetLastNTError(v1);
  return -1;
}
