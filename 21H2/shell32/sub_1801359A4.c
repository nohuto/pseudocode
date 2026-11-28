/*
 * XREFs of sub_1801359A4 @ 0x1801359A4
 * Callers:
 *     sub_1801359E0 @ 0x1801359E0 (sub_1801359E0.c)
 *     sub_1804622D4 @ 0x1804622D4 (sub_1804622D4.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1801359A4(__int64 a1, int a2)
{
  char v2; // r9
  __int64 v3; // r8

  v2 = 0;
  if ( (unsigned int)(a2 - 3) <= 1 )
  {
    v3 = 140LL;
    if ( a2 != 3 )
      v3 = 144LL;
    return *(_DWORD *)(v3 + a1) != 0;
  }
  return v2;
}
