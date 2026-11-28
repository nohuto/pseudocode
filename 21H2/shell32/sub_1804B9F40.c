/*
 * XREFs of sub_1804B9F40 @ 0x1804B9F40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804BA680 @ 0x1804BA680 (sub_1804BA680.c)
 */

__int64 __fastcall sub_1804B9F40(__int64 a1)
{
  unsigned int v2; // ebx
  _DWORD *v3; // rax

  v2 = 0;
  if ( (unsigned int)sub_1804BA680() )
  {
    v3 = *(_DWORD **)(a1 + 576);
    if ( v3[36] )
    {
      v2 = ((v3[20] & 0x10) << 9) | 0x20;
      if ( v3[19] <= 0xCu )
        v2 = (v3[20] & 0x10) << 9;
      if ( (v3[20] & 8) != 0 )
        v2 |= 0x800u;
    }
  }
  return v2;
}
