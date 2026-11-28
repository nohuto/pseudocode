/*
 * XREFs of sub_180327600 @ 0x180327600
 * Callers:
 *     <none>
 * Callees:
 *     sub_180493A38 @ 0x180493A38 (sub_180493A38.c)
 */

__int64 __fastcall sub_180327600(__int64 a1, _BYTE *a2)
{
  unsigned int v2; // ebx
  char v4; // al
  __int64 v5; // r11
  int v6; // r11d

  v2 = *(_DWORD *)(a1 + 192);
  v4 = sub_180493A38(v2);
  if ( !v4 )
  {
    v4 = sub_180493A38(*(unsigned int *)(v5 + 184));
    if ( !v4 )
      v4 = v2 != v6;
  }
  *a2 = v4;
  return 0LL;
}
