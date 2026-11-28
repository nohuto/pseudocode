/*
 * XREFs of sub_180208C80 @ 0x180208C80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180208D9C @ 0x180208D9C (sub_180208D9C.c)
 */

void __fastcall sub_180208C80(__int64 a1)
{
  char *v2; // rsi
  __int64 v3; // rdi
  __int64 v4; // rcx
  __int16 v5; // ax
  __int64 v6; // rdx
  _WORD *v7; // rcx
  __int16 v8; // ax
  _WORD *v9; // rax

  if ( *(_DWORD *)(a1 + 192) )
  {
    if ( GetMenuDefaultItem(*(HMENU *)(a1 + 184), 0, 0) == *(_DWORD *)(a1 + 192) )
      *(_DWORD *)(a1 + 8) |= 2u;
    v2 = (char *)(a1 + 12);
    v3 = 80LL;
    if ( *(_WORD *)(a1 + 12) )
      goto LABEL_10;
    v4 = *(_QWORD *)(a1 + 200);
    v5 = 0;
    if ( v4 )
    {
      v6 = *(unsigned int *)(a1 + 208);
      if ( (_DWORD)v6 != -1 )
      {
        sub_180208D9C(v4, v6, a1 + 12, 80LL);
        v5 = *(_WORD *)v2;
      }
    }
    if ( v5 )
    {
LABEL_10:
      *(_DWORD *)(a1 + 8) |= 4u;
    }
    else if ( GetMenuStringW(*(HMENU *)(a1 + 184), *(_DWORD *)(a1 + 192), (LPWSTR)(a1 + 12), 80, 0) )
    {
      v7 = (_WORD *)(a1 + 12);
      do
      {
        if ( v3 == -2147483566 )
          break;
        v8 = *(_WORD *)((char *)v7 + (char *)L"non-verb context menu item" - v2);
        if ( !v8 )
          break;
        *v7++ = v8;
        --v3;
      }
      while ( v3 );
      v9 = v7 - 1;
      if ( v3 )
        v9 = v7;
      *v9 = 0;
      if ( !v3 )
        *(_WORD *)v2 = 0;
      *(_DWORD *)(a1 + 8) |= 8u;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 8) |= 1u;
  }
}
