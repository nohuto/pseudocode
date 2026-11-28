/*
 * XREFs of ?_CalcUnicodeTextCchLength@CMVPTokenData@@AAEKXZ @ 0x69B3A9B3
 * Callers:
 *     ?_GetDataAsUnicodeText@CMVPTokenData@@AAEJPBUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x69B3BAD7 (-_GetDataAsUnicodeText@CMVPTokenData@@AAEJPBUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

int __thiscall CMVPTokenData::_CalcUnicodeTextCchLength(int **this)
{
  CMVPTokenData *v1; // eax
  int v2; // ebx
  int *v3; // edi
  int v4; // esi
  int v5; // edi
  LPCWSTR *ItemPtr; // eax

  v1 = (CMVPTokenData *)this;
  v2 = 1;
  v3 = this[2];
  v4 = 0;
  if ( v3 )
    v5 = *v3;
  else
    v5 = 0;
  if ( v5 > 0 )
  {
    do
    {
      ItemPtr = (LPCWSTR *)g_pfn_DSA_GetItemPtr(*((HDSA *)v1 + 2), v4);
      v2 += lstrlenW(ItemPtr[1]);
      v1 = (CMVPTokenData *)this;
      ++v4;
    }
    while ( v4 < v5 );
  }
  return v2;
}
