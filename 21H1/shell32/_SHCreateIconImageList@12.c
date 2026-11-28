/*
 * XREFs of _SHCreateIconImageList@12 @ 0x698CC110
 * Callers:
 *     <none>
 * Callees:
 *     ?CreatePerfectIconList@@YGJHHHHABU_GUID@@PAPAX@Z @ 0x698CC12F (-CreatePerfectIconList@@YGJHHHHABU_GUID@@PAPAX@Z.c)
 */

int __thiscall SHCreateIconImageList(struct _GUID *this, int a2, int a3, int a4)
{
  void **savedregs; // [esp+0h] [ebp+0h]

  return CreatePerfectIconList(1, 4, a3, a4, this, savedregs);
}
