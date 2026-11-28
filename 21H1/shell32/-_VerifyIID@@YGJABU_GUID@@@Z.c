/*
 * XREFs of ?_VerifyIID@@YGJABU_GUID@@@Z @ 0x69AD0B95
 * Callers:
 *     _SHCreateRelatedItem@12 @ 0x69AD0C30 (_SHCreateRelatedItem@12.c)
 *     _SHCreateRelatedItemFromIDList@12 @ 0x69AD0C60 (_SHCreateRelatedItemFromIDList@12.c)
 *     _SHCreateRelatedItemWithParent@16 @ 0x69AD0CE0 (_SHCreateRelatedItemWithParent@16.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __stdcall _VerifyIID()
{
  int v0; // edi
  unsigned int v1; // esi
  const struct _GUID *v3; // [esp+0h] [ebp-Ch]
  const struct _GUID *v4; // [esp+4h] [ebp-8h]

  v0 = -2147024809;
  v1 = 0;
  while ( !IsEqualGUID(v3, v4) )
  {
    v1 += 4;
    if ( v1 >= 0x24 )
      return v0;
  }
  return 0;
}
