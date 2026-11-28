/*
 * XREFs of _ILResize@12 @ 0x69AAB8A0
 * Callers:
 *     _ILAppendID@12 @ 0x69AAB3E0 (_ILAppendID@12.c)
 * Callees:
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x69904321 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     _ILCreate@4 @ 0x6995F71C (_ILCreate@4.c)
 *     ?SHGetSize@@YGKPAX@Z @ 0x69AAB285 (-SHGetSize@@YGKPAX@Z.c)
 */

void *__fastcall ILResize(LPVOID pv, unsigned int a2, int a3)
{
  SIZE_T v7; // [esp-4h] [ebp-10h]
  unsigned int v8; // [esp+0h] [ebp-Ch]
  unsigned int *v9; // [esp+4h] [ebp-8h]
  SIZE_T cb; // [esp+8h] [ebp-4h] BYREF

  if ( (SizeTAdd(256, a2, (int *)&cb, v8, v9) & 0x80000000) != 0 )
    return 0;
  if ( !pv )
    return ILCreate((void *)cb);
  if ( SHGetSize(pv) < a2 )
  {
    LODWORD(v7) = cb;
    return CoTaskMemRealloc(pv, v7);
  }
  return pv;
}
