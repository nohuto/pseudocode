/*
 * XREFs of sub_1804A59B0 @ 0x1804A59B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1804A59B0(__int64 a1)
{
  void *v1; // rcx
  BOOL result; // eax

  v1 = *(void **)(a1 + 72);
  if ( v1 )
    return SetEvent(v1);
  return result;
}
