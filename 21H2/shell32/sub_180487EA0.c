/*
 * XREFs of sub_180487EA0 @ 0x180487EA0
 * Callers:
 *     sub_180487C94 @ 0x180487C94 (sub_180487C94.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1800C6D7C @ 0x1800C6D7C (sub_1800C6D7C.c)
 *     sub_180114E20 @ 0x180114E20 (sub_180114E20.c)
 */

__int64 __fastcall sub_180487EA0(__int64 a1, __int64 a2, unsigned __int64 a3, int a4, _BYTE *a5)
{
  __int64 v6; // r15
  unsigned __int64 v8; // rax
  __int64 v11; // r14
  _WORD *v12; // rax
  void *v13; // rbp
  int v14; // edi
  int v15; // r14d

  v6 = a4;
  v8 = -1LL;
  do
    ++v8;
  while ( *(_WORD *)(a2 + 2 * v8) );
  if ( v8 < a3 )
    return 2147942487LL;
  if ( a3 )
  {
    v11 = a3 + 1;
    v12 = sub_180114E20(saturated_mul(a3 + 1, 2uLL));
    v13 = v12;
    if ( v12 )
    {
      v14 = sub_1800C6D7C(v12, v11, a2, a3);
      if ( v14 < 0 )
      {
        sub_180069DF0(v13);
      }
      else
      {
        v15 = 1;
        if ( !*a5 )
        {
          if ( wcsstr((const wchar_t *)v13, L"%1!s!") )
          {
            v15 = 2;
            *a5 = 1;
          }
        }
        *(_DWORD *)(a1 + 16 * v6 + 248) = v15;
        sub_180069DF0(*(LPVOID *)(a1 + 16 * (v6 + 16)));
        *(_QWORD *)(a1 + 16 * (v6 + 16)) = v13;
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 16LL * a4 + 248) = 0;
    sub_180069DF0(*(LPVOID *)(a1 + 16 * (a4 + 16LL)));
    *(_QWORD *)(a1 + 16 * (v6 + 16)) = 0LL;
    return 1;
  }
  return (unsigned int)v14;
}
