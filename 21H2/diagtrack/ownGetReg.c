/*
 * XREFs of ownGetReg @ 0x180151060
 * Callers:
 *     ownGetMaskFeatures @ 0x18013F824 (ownGetMaskFeatures.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ownGetReg(_DWORD *a1, int a2)
{
  __int64 result; // rax

  _RAX = a2;
  __asm { cpuid }
  *a1 = result;
  a1[1] = _RBX;
  a1[2] = _RCX;
  a1[3] = _RDX;
  return result;
}
