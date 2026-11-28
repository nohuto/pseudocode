/*
 * XREFs of BasepCopySetContextAndCheckCallback @ 0x1800925D8
 * Callers:
 *     BaseCopyStream @ 0x180058C6C (BaseCopyStream.c)
 * Callees:
 *     BasepCopyFileCallback @ 0x180058B70 (BasepCopyFileCallback.c)
 *     BasepIsCopyCancelled @ 0x180058C28 (BasepIsCopyCancelled.c)
 *     BaseMarkFileForDelete @ 0x1800E0AA0 (BaseMarkFileForDelete.c)
 */

__int64 __fastcall BasepCopySetContextAndCheckCallback(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        unsigned int a7,
        __int64 a8,
        unsigned int a9)
{
  __int64 result; // rax

  if ( !a1 )
    return 3221225485LL;
  *(_QWORD *)(a1 + 56) = a5;
  *(_QWORD *)(a1 + 64) = a6;
  *(_QWORD *)(a1 + 72) = a7;
  *(_DWORD *)(a1 + 20) = 1;
  *(_DWORD *)(a1 + 24) = 1235;
  *(_QWORD *)(a1 + 32) = a3;
  *(_QWORD *)(a1 + 40) = a4;
  if ( !(unsigned int)BasepCopyFileCallback(a9, a1) || (result = BasepIsCopyCancelled(a1), (_DWORD)result) )
  {
    if ( BasepIsCopyCancelled(a1) && !a8 )
      BaseMarkFileForDelete(a4);
    return 3221226048LL;
  }
  return result;
}
