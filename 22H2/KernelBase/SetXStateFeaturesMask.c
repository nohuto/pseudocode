/*
 * XREFs of SetXStateFeaturesMask @ 0x1800E6830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetXStateFeaturesMask(PCONTEXT Context, DWORD64 FeatureMask)
{
  DWORD ContextFlags; // r8d
  _CONTEXT_EX *v4; // rcx
  NTSTATUS v5; // ecx

  ContextFlags = Context->ContextFlags;
  if ( (ContextFlags & 0x10000) != 0 )
  {
    v4 = (_CONTEXT_EX *)((char *)&Context->1 + 460);
    if ( (ContextFlags & 0x10040) != 0x10040 )
      v4 = 0LL;
    if ( (FeatureMask & 3) != 0 )
    {
      Context->ContextFlags = ContextFlags | 0x10020;
      if ( !v4 )
        goto LABEL_14;
      if ( v4->Legacy.Length < 0x2CC )
        v4->Legacy.Length = 716;
    }
  }
  else
  {
    if ( (ContextFlags & 0x100000) == 0 )
    {
      v5 = -1073741637;
      goto LABEL_19;
    }
    v4 = (_CONTEXT_EX *)&Context[1];
    if ( (ContextFlags & 0x100040) != 0x100040 )
      v4 = 0LL;
    if ( (FeatureMask & 3) != 0 )
      Context->ContextFlags = ContextFlags | 0x100008;
  }
  if ( v4 )
  {
    RtlSetExtendedFeaturesMask(v4, FeatureMask);
    return 1;
  }
LABEL_14:
  if ( (FeatureMask & 0xFFFFFFFFFFFFFFFCuLL) == 0 )
    return 1;
  v5 = -1073741811;
LABEL_19:
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v5);
  return 0;
}
