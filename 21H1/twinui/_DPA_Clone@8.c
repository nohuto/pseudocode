/*
 * XREFs of _DPA_Clone@8 @ 0x103D7874
 * Callers:
 *     ?Clone@BUCKET@@QBEPAU1@XZ @ 0x103EBDA9 (-Clone@BUCKET@@QBEPAU1@XZ.c)
 * Callees:
 *     _DPA_Grow@8 @ 0x1011F289 (_DPA_Grow@8.c)
 *     _DPA_CreateEx@8 @ 0x10123E03 (_DPA_CreateEx@8.c)
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 *     _DPA_Destroy@4 @ 0x103D79A0 (_DPA_Destroy@4.c)
 */

HDPA __stdcall DPA_Clone(const HDPA hdpa, HDPA hdpaNew)
{
  void **v2; // edx
  int v3; // ecx
  void **v4; // esi
  int v5; // ebx
  int v6; // edi
  size_t v8; // [esp-4h] [ebp-10h]
  struct _DPA *v9; // [esp+0h] [ebp-Ch]
  void *v10; // [esp+4h] [ebp-8h]

  v4 = v2;
  v5 = 0;
  v6 = v3;
  if ( !v2 )
  {
    v4 = (void **)DPA_CreateEx((int)v9, v10);
    if ( !v4 )
      return 0;
    v5 = 1;
  }
  if ( !DPA_Grow(v9, (int)v10) )
  {
    if ( v5 )
      DPA_Destroy((HDPA)v4);
    return 0;
  }
  *v4 = *(void **)v6;
  LODWORD(v8) = 4 * *(_DWORD *)v6;
  memcpy(v4[1], *(const void **)(v6 + 4), v8);
  return (HDPA)v4;
}
