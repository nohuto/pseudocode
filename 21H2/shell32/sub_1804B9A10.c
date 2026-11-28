/*
 * XREFs of sub_1804B9A10 @ 0x1804B9A10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804B9B94 @ 0x1804B9B94 (sub_1804B9B94.c)
 */

__int64 __fastcall sub_1804B9A10(__int64 a1)
{
  unsigned int v2; // edi
  int v3; // ecx

  v2 = 0;
  v3 = *(_DWORD *)(a1 + 596);
  if ( !v3 )
  {
    sub_1804B9B94(a1);
    v3 = *(_DWORD *)(a1 + 596);
  }
  LOBYTE(v2) = (unsigned int)(v3 - 1) <= 0x18F;
  return v2;
}
