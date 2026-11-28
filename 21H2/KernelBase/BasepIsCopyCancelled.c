/*
 * XREFs of BasepIsCopyCancelled @ 0x180058C28
 * Callers:
 *     BaseCopyStream @ 0x180058C6C (BaseCopyStream.c)
 *     BasepCopySetContextAndCheckCallback @ 0x1800925D8 (BasepCopySetContextAndCheckCallback.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall BasepIsCopyCancelled(__int64 a1)
{
  _DWORD *v1; // rax
  void *v2; // rcx
  _BOOL8 result; // rax
  LARGE_INTEGER Timeout; // [rsp+30h] [rbp+8h] BYREF

  Timeout.QuadPart = 0LL;
  result = 0;
  if ( a1 )
  {
    v1 = *(_DWORD **)(a1 + 112);
    if ( v1 )
    {
      if ( *v1 )
        return 1;
    }
    v2 = *(void **)(a1 + 128);
    if ( v2 )
    {
      if ( !NtWaitForSingleObject(v2, 0, &Timeout) )
        return 1;
    }
  }
  return result;
}
