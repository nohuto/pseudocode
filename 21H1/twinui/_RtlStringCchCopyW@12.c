/*
 * XREFs of _RtlStringCchCopyW@12 @ 0x100F3294
 * Callers:
 *     _AslpEnvResolveVars@28 @ 0x100F23FD (_AslpEnvResolveVars@28.c)
 *     _AslStringDuplicate@8 @ 0x100F31ED (_AslStringDuplicate@8.c)
 * Callees:
 *     RtlStringCopyWorkerW @ 0x100F32C4 (RtlStringCopyWorkerW.c)
 */

int __fastcall RtlStringCchCopyW(_WORD *a1, int a2, int a3)
{
  int result; // eax

  result = 0;
  if ( a2 <= 0 )
    result = -1073741811;
  if ( result >= 0 )
    return RtlStringCopyWorkerW(a1, a3, a1);
  if ( a2 )
    *a1 = 0;
  return result;
}
