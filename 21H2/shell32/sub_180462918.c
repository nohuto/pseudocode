/*
 * XREFs of sub_180462918 @ 0x180462918
 * Callers:
 *     sub_1804686D7 @ 0x1804686D7 (sub_1804686D7.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall sub_180462918(__int64 a1)
{
  void *v2; // rcx
  HLOCAL result; // rax
  void *v4; // rcx

  v2 = *(void **)(a1 + 552);
  if ( v2 )
    result = LocalFree(v2);
  v4 = *(void **)(a1 + 544);
  if ( v4 )
    return LocalFree(v4);
  return result;
}
