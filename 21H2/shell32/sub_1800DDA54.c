/*
 * XREFs of sub_1800DDA54 @ 0x1800DDA54
 * Callers:
 *     sub_18009C000 @ 0x18009C000 (sub_18009C000.c)
 *     sub_18028F4B0 @ 0x18028F4B0 (sub_18028F4B0.c)
 *     sub_180290094 @ 0x180290094 (sub_180290094.c)
 *     sub_180290164 @ 0x180290164 (sub_180290164.c)
 * Callees:
 *     sub_18003F030 @ 0x18003F030 (sub_18003F030.c)
 */

void __fastcall sub_1800DDA54(__int64 a1, __int64 *a2)
{
  void *v4; // rcx
  const WCHAR *v5; // rdx

  if ( (*(_WORD *)a1 & 3) != 1 )
  {
    if ( (*(_WORD *)a1 & 3) != 2 )
      return;
    v4 = *(void **)(a1 + 8);
    goto LABEL_8;
  }
  if ( a2 )
  {
    v5 = *(const WCHAR **)(a1 + 8);
    if ( v5 )
      sub_18003F030(a2, v5, 2);
  }
  v4 = *(void **)(a1 + 24);
  if ( v4 )
LABEL_8:
    CoTaskMemFree(v4);
}
