/*
 * XREFs of _ThunkNetResourceWToA@12 @ 0x69A75761
 * Callers:
 *     _SHGetDataFromIDListA@20 @ 0x69A74D50 (_SHGetDataFromIDListA@20.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall ThunkNetResourceWToA(int a1, _DWORD *a2, unsigned int a3)
{
  int v5; // ecx
  CHAR *v6; // edi
  unsigned int v7; // esi
  int v8; // ebx
  const WCHAR *v9; // eax
  int v10; // eax
  _DWORD *v12; // [esp+4h] [ebp-2Ch]
  PCWSTR pwszSrc[4]; // [esp+Ch] [ebp-24h]
  int v14; // [esp+1Ch] [ebp-14h]
  int v15; // [esp+20h] [ebp-10h]
  int v16; // [esp+24h] [ebp-Ch]
  int v17; // [esp+28h] [ebp-8h]

  v12 = a2;
  if ( a3 < 0x20 )
    return -2147352557;
  v5 = 0;
  v14 = 0;
  v15 = 0;
  *a2 = *(_DWORD *)a1;
  v16 = 0;
  v17 = 0;
  a2[1] = *(_DWORD *)(a1 + 4);
  a2[2] = *(_DWORD *)(a1 + 8);
  a2[3] = *(_DWORD *)(a1 + 12);
  v6 = (CHAR *)(a2 + 8);
  if ( a3 > 0x20 )
  {
    v7 = 0;
    v8 = a3 - 32;
    pwszSrc[0] = *(PCWSTR *)(a1 + 16);
    pwszSrc[1] = *(PCWSTR *)(a1 + 20);
    pwszSrc[2] = *(PCWSTR *)(a1 + 24);
    pwszSrc[3] = *(PCWSTR *)(a1 + 28);
    do
    {
      v9 = pwszSrc[v7];
      if ( v9 )
      {
        *(int *)((char *)&v14 + v7 * 4) = (int)v6;
        v10 = SHUnicodeToAnsi(v9, v6, v8);
        v8 -= v10;
        v6 += v10;
      }
      ++v7;
    }
    while ( v7 < 4 );
    a2 = v12;
    v5 = 0;
  }
  a2[4] = v14;
  a2[5] = v15;
  a2[6] = v16;
  a2[7] = v17;
  return v5;
}
