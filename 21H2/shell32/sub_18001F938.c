/*
 * XREFs of sub_18001F938 @ 0x18001F938
 * Callers:
 *     sub_180028DD8 @ 0x180028DD8 (sub_180028DD8.c)
 *     sub_18059F18C @ 0x18059F18C (sub_18059F18C.c)
 *     sub_18059F72C @ 0x18059F72C (sub_18059F72C.c)
 * Callees:
 *     sub_18004682C @ 0x18004682C (sub_18004682C.c)
 */

__int64 __fastcall sub_18001F938(__int64 a1, unsigned int a2, _DWORD *a3)
{
  unsigned int v5; // edx
  __int64 v6; // r11
  int v7; // r9d
  _DWORD *v8; // rcx

  v5 = (unsigned int)sub_18004682C(a3, 4LL) % a2;
  v7 = -1;
  while ( 1 )
  {
    v8 = (_DWORD *)(v6 + 16LL * v5);
    if ( *v8 != 2 )
      break;
    if ( v7 == -1 )
    {
      v7 = v5;
      goto LABEL_11;
    }
LABEL_9:
    if ( *v8 == 1 && v8[1] == *a3 )
      return v6 + 16LL * v5;
LABEL_11:
    v5 = (v5 + 1) % a2;
  }
  if ( *v8 )
    goto LABEL_9;
  if ( v7 != -1 )
    v5 = v7;
  return v6 + 16LL * v5;
}
