/*
 * XREFs of GetNamedColor @ 0x10408D3F
 * Callers:
 *     _s_ParseColorFormat@12 @ 0x10408DB8 (_s_ParseColorFormat@12.c)
 * Callees:
 *     <none>
 */

int __fastcall GetNamedColor(LPCWCH lpString1, int a2, _DWORD *a3)
{
  int v3; // edi
  int v4; // eax
  int v5; // ebx
  int v6; // esi
  int v7; // eax
  const WCHAR *v9; // [esp+Ch] [ebp-Ch]
  int cchCount1; // [esp+10h] [ebp-8h]
  int v11; // [esp+14h] [ebp-4h]

  v3 = 0;
  v9 = lpString1;
  v4 = 142;
  v5 = -2147024809;
  v11 = 142;
  cchCount1 = a2 - 1;
  while ( 1 )
  {
    v6 = v3 + (v4 - v3) / 2;
    v7 = CompareStringOrdinal(lpString1, cchCount1, (&off_100252B0)[2 * v6], -1, 1);
    if ( v7 != 1 )
      break;
    v4 = v6 - 1;
    v11 = v6 - 1;
LABEL_6:
    lpString1 = v9;
    if ( v3 > v4 )
      return v5;
  }
  if ( v7 == 3 )
  {
    v4 = v11;
    v3 = v6 + 1;
    goto LABEL_6;
  }
  v5 = 0;
  *a3 = dword_100252B4[2 * v6];
  return v5;
}
