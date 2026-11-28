/*
 * XREFs of sub_1802D1680 @ 0x1802D1680
 * Callers:
 *     sub_1800A3500 @ 0x1800A3500 (sub_1800A3500.c)
 * Callees:
 *     sub_18057B78C @ 0x18057B78C (sub_18057B78C.c)
 */

__int64 __fastcall sub_1802D1680(__int64 a1, void *a2)
{
  void **v2; // rbx
  void *v4; // rdx
  unsigned int v5; // ebx

  v2 = (void **)(a1 + 56);
  v4 = *(void **)(a1 + 56);
  if ( v4 == (void *)-1LL )
  {
    sub_18057B78C(a1 + 56);
    v4 = *v2;
  }
  v5 = 0;
  if ( v4 )
    return EqualSid(a2, v4);
  return v5;
}
