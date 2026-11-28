/*
 * XREFs of sub_180357470 @ 0x180357470
 * Callers:
 *     sub_180357790 @ 0x180357790 (sub_180357790.c)
 * Callees:
 *     sub_180048650 @ 0x180048650 (sub_180048650.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_180353D10 @ 0x180353D10 (sub_180353D10.c)
 *     sub_180354720 @ 0x180354720 (sub_180354720.c)
 *     sub_180357368 @ 0x180357368 (sub_180357368.c)
 */

void __fastcall sub_180357470(__int64 a1, unsigned __int16 *a2, _WORD *a3)
{
  unsigned __int16 *v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rcx
  int v8; // ebx
  WCHAR *v9; // r14
  int v10; // r14d
  WCHAR *v11; // rbx
  WCHAR *v12; // rbx
  LPVOID pv; // [rsp+50h] [rbp+30h] BYREF
  _WORD *v14; // [rsp+58h] [rbp+38h] BYREF

  sub_180353D10(a2, a3, &pv, &v14);
  v5 = (unsigned __int16 *)pv;
  v6 = ((_BYTE *)pv - (_BYTE *)a2) >> 1;
  if ( StrChrW_0(*(PCWSTR *)(a1 + 440), *(_WORD *)pv) )
  {
    if ( !*v14 || (pv = v5 + 1, sub_180353D10(v5 + 1, v14, &pv, &v14), *(_WORD *)pv == *v14) )
    {
      sub_180354720(a1, v6, &pv);
      v8 = v6 - 1;
      if ( (int)v6 - 1 >= (int)pv )
      {
        v9 = &a2[(int)v6 - 1];
        do
        {
          if ( !StrChrW_0(*(PCWSTR *)(a1 + 440), *v9) && !IsCharSpaceW(*v9) )
            break;
          LODWORD(v6) = v6 - 1;
          --v8;
          --v9;
        }
        while ( v8 >= (int)pv );
      }
      v10 = v6;
      if ( (int)v6 < SHIDWORD(pv) )
      {
        v11 = &a2[(int)v6];
        do
        {
          if ( !StrChrW_0(*(PCWSTR *)(a1 + 440), *v11) && !IsCharSpaceW(*v11) )
            break;
          ++v10;
          ++v11;
        }
        while ( v10 < SHIDWORD(pv) );
      }
      if ( (int)sub_180048650(v7, 1u, *(unsigned int *)(a1 + 432), &pv) >= 0 )
      {
        v12 = (WCHAR *)pv;
        sub_180093F10(
          (char *)pv,
          *(unsigned int *)(a1 + 432),
          *(const char **)(a1 + 424),
          **(unsigned __int16 **)(a1 + 440));
        sub_180357368(a1, v6, v10, v12);
        CoTaskMemFree(v12);
      }
    }
  }
}
