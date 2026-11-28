/*
 * XREFs of sub_1804A8758 @ 0x1804A8758
 * Callers:
 *     sub_1804A79A0 @ 0x1804A79A0 (sub_1804A79A0.c)
 *     sub_1804A8144 @ 0x1804A8144 (sub_1804A8144.c)
 *     sub_1804A9DEC @ 0x1804A9DEC (sub_1804A9DEC.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1804A8758(__int64 a1)
{
  int v1; // edx
  char result; // al

  v1 = *(_DWORD *)(a1 + 144);
  result = 1;
  if ( (v1 & 1) == 0 || (v1 & 0x60) == 0 )
    return 0;
  return result;
}
