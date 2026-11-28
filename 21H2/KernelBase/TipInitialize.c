/*
 * XREFs of TipInitialize @ 0x18009655C
 * Callers:
 *     KernelBaseDllInitialize @ 0x180049550 (KernelBaseDllInitialize.c)
 * Callees:
 *     TipInitializeGlobals @ 0x1800B324C (TipInitializeGlobals.c)
 */

__int64 __fastcall TipInitialize(int a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  if ( a1 == 1 )
  {
    v1 = 0LL;
  }
  else
  {
    if ( a1 )
      return result;
    v1 = 1LL;
  }
  return TipInitializeGlobals(v1);
}
