/*
 * XREFs of _RtlStringCchCatW@12 @ 0x103F41E3
 * Callers:
 *     _AslpEnvResolveVars@28 @ 0x100F23FD (_AslpEnvResolveVars@28.c)
 * Callees:
 *     RtlStringCopyWorkerW @ 0x100F32C4 (RtlStringCopyWorkerW.c)
 *     RtlStringLengthWorkerW_1 @ 0x103F4231 (RtlStringLengthWorkerW_1.c)
 */

int __fastcall RtlStringCchCatW(int a1, int a2, int a3)
{
  int result; // eax
  int v6; // ecx
  int v7; // [esp+8h] [ebp-4h] BYREF

  result = 0;
  if ( a2 <= 0 )
    result = -1073741811;
  if ( result >= 0 )
  {
    result = RtlStringLengthWorkerW_1(&v7);
    if ( result >= 0 )
      return RtlStringCopyWorkerW((_WORD *)(a1 + 2 * v7), a2 - v7, v6, a3, v6);
  }
  return result;
}
