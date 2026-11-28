/*
 * XREFs of ?Clone@BUCKET@@QBEPAU1@XZ @ 0x103EBDA9
 * Callers:
 *     ?_GetNthMostDominantColorFromBits@@YG_NPAUtagRGBQUAD@@HHHI_N1PAK@Z @ 0x103EC04B (-_GetNthMostDominantColorFromBits@@YG_NPAUtagRGBQUAD@@HHHI_N1PAK@Z.c)
 * Callees:
 *     _DPA_CreateEx@8 @ 0x10123E03 (_DPA_CreateEx@8.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _DPA_Clone@8 @ 0x103D7874 (_DPA_Clone@8.c)
 */

struct BUCKET *__thiscall BUCKET::Clone(BUCKET *this)
{
  _DWORD *v1; // eax
  _DWORD *v2; // esi
  struct _DPA *v4; // [esp+0h] [ebp-8h]
  void *v5; // [esp+4h] [ebp-4h]

  v1 = operator new(4u);
  v2 = v1;
  if ( v1 )
  {
    *v1 = 0;
    *v1 = DPA_CreateEx((int)v4, v5);
  }
  else
  {
    v2 = 0;
  }
  if ( v2 )
    DPA_Clone(v4, (HDPA)v5);
  return (struct BUCKET *)v2;
}
