/*
 * XREFs of __AllocHashItem@8 @ 0x69920875
 * Callers:
 *     _LookupItemInHashTable@12 @ 0x69920630 (_LookupItemInHashTable@12.c)
 * Callees:
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x69904321 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     _ULongLongToUInt@12 @ 0x6995F56F (_ULongLongToUInt@12.c)
 */

char *__fastcall _AllocHashItem(int a1, unsigned int a2)
{
  char *v3; // esi
  char *v4; // eax
  SIZE_T v6; // [esp-4h] [ebp-14h]
  UINT *v7; // [esp+0h] [ebp-10h]
  unsigned int v8; // [esp+0h] [ebp-10h]
  unsigned int v9; // [esp+0h] [ebp-10h]
  unsigned int *v10; // [esp+4h] [ebp-Ch]
  unsigned int *v11; // [esp+4h] [ebp-Ch]
  int v12; // [esp+8h] [ebp-8h]
  SIZE_T uBytes; // [esp+Ch] [ebp-4h] BYREF

  v3 = 0;
  if ( ULongLongToUInt(2LL * a2, v7) >= 0
    && (SizeTAdd(12, *(_DWORD *)(a1 + 8), (int *)&uBytes, v8, v10) & 0x80000000) == 0
    && (SizeTAdd(v12, uBytes, (int *)&uBytes, v9, v11) & 0x80000000) == 0 )
  {
    LODWORD(v6) = uBytes;
    v4 = (char *)LocalAlloc(0x40u, v6);
    v3 = v4;
    if ( v4 )
      return &v4[*(_DWORD *)(a1 + 8)];
  }
  return v3;
}
