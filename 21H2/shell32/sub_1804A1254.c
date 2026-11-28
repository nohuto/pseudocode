/*
 * XREFs of sub_1804A1254 @ 0x1804A1254
 * Callers:
 *     sub_1804A190E @ 0x1804A190E (sub_1804A190E.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall sub_1804A1254(__int64 a1)
{
  void *v1; // r8
  HLOCAL result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    v1 = **(void ***)a1;
    result = *(HLOCAL *)(a1 + 8);
    **(_QWORD **)a1 = result;
    if ( v1 )
      return LocalFree(v1);
  }
  return result;
}
