/*
 * XREFs of sub_180327880 @ 0x180327880
 * Callers:
 *     sub_180327820 @ 0x180327820 (sub_180327820.c)
 *     sub_18032C840 @ 0x18032C840 (sub_18032C840.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180327880(__int64 a1, char *a2)
{
  int v2; // eax
  char v3; // cl

  *a2 = 0;
  v2 = *(_DWORD *)(a1 + 192);
  if ( v2 )
  {
    v3 = *a2;
    if ( (unsigned int)(v2 - 13) > 2 )
      v3 = 1;
    *a2 = v3;
  }
  return 0LL;
}
