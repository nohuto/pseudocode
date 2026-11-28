/*
 * XREFs of sub_180018160 @ 0x180018160
 * Callers:
 *     <none>
 * Callees:
 *     sub_180021150 @ 0x180021150 (sub_180021150.c)
 *     sub_180021374 @ 0x180021374 (sub_180021374.c)
 *     sub_180440F84 @ 0x180440F84 (sub_180440F84.c)
 *     sub_180440FF0 @ 0x180440FF0 (sub_180440FF0.c)
 */

__int64 __fastcall sub_180018160(__int64 a1, const WCHAR *a2)
{
  unsigned int v2; // esi
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rbx

  v2 = 0;
  if ( *(_BYTE *)(a1 + 32) )
  {
    v6 = a1 + 48;
    if ( (*(_DWORD *)(a1 + 72) & 0x20000) != 0 || StrCmpICW(a2, *(LPCWSTR *)v6) )
    {
      if ( (*(_DWORD *)(a1 + 104) & 0x20000) != 0 || StrCmpICW(a2, *(LPCWSTR *)(a1 + 80)) )
        return v2;
      sub_180021374(a1 + 80);
      v7 = v6;
      if ( (*(_BYTE *)(a1 + 104) & 1) != 0 )
      {
        v8 = 0LL;
        goto LABEL_15;
      }
      sub_180021374(v6);
      if ( (*(_BYTE *)(v6 + 24) & 1) == 0 )
      {
        if ( (*(_DWORD *)(v6 + 24) & 0x30000) == 0 )
          goto LABEL_16;
        v7 = v6;
        v8 = *(_DWORD *)(v6 + 20) & 1;
        goto LABEL_15;
      }
LABEL_21:
      v9 = a1 - 224;
      return (unsigned int)sub_180440FF0(v9);
    }
    sub_180021374(v6);
    v7 = a1 + 80;
    if ( (*(_BYTE *)(v6 + 24) & 1) != 0 )
    {
      v8 = 0LL;
    }
    else
    {
      sub_180021374(v7);
      if ( (*(_BYTE *)(a1 + 104) & 1) != 0 )
        goto LABEL_21;
      if ( (*(_DWORD *)(a1 + 104) & 0x30000) == 0 )
      {
LABEL_16:
        v9 = a1 - 224;
        sub_180021150(v9);
        return (unsigned int)sub_180440FF0(v9);
      }
      v7 = a1 + 80;
      v8 = *(_DWORD *)(a1 + 100) & 1;
    }
LABEL_15:
    sub_180440F84(v7, v8);
    goto LABEL_16;
  }
  return v2;
}
