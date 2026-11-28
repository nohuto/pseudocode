/*
 * XREFs of sub_1800F57AC @ 0x1800F57AC
 * Callers:
 *     sub_1800F4CC4 @ 0x1800F4CC4 (sub_1800F4CC4.c)
 *     sub_1800F4EE4 @ 0x1800F4EE4 (sub_1800F4EE4.c)
 *     sub_180360FF0 @ 0x180360FF0 (sub_180360FF0.c)
 * Callees:
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     sub_18008A1F8 @ 0x18008A1F8 (sub_18008A1F8.c)
 *     sub_1800F4EE4 @ 0x1800F4EE4 (sub_1800F4EE4.c)
 *     sub_1800F55CC @ 0x1800F55CC (sub_1800F55CC.c)
 *     sub_1800F58C0 @ 0x1800F58C0 (sub_1800F58C0.c)
 *     sub_1800F595C @ 0x1800F595C (sub_1800F595C.c)
 */

__int64 __fastcall sub_1800F57AC(__int64 a1, ITEMIDLIST *a2, __int64 a3, _DWORD *a4, int a5)
{
  __int64 v9; // rbx
  int v10; // edi
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // rax
  int v15; // ebp

  v9 = 0LL;
  v10 = sub_1800F55CC(a1);
  if ( v10 < 0 )
    return (unsigned int)v10;
  v12 = 35LL;
  v10 = 0;
  if ( *(_WORD *)a3 == 35 )
  {
    v13 = a3 + 2;
LABEL_6:
    if ( *(_WORD *)a3 != 35 )
      a3 = v13;
    v10 = sub_1800F4EE4(a1, a2, (LPCWSTR)a3, a4, a5);
    if ( v10 < 0 && a4 )
      *a4 = 0;
    return (unsigned int)v10;
  }
  if ( *(_WORD *)a3 == 47 || *(_WORD *)a3 == 92 )
  {
    v13 = a3 + 2;
    if ( *(_WORD *)(a3 + 2) )
      goto LABEL_6;
  }
  if ( *(_WORD *)a3 == 32 )
  {
    if ( !(unsigned int)sub_18008A1F8(0LL, a2, 35LL, 671088640) )
    {
LABEL_23:
      v15 = 0;
      if ( v10 < 0 )
        return (unsigned int)v10;
      goto LABEL_16;
    }
LABEL_21:
    v10 = -2147467259;
    goto LABEL_23;
  }
  if ( !*(_WORD *)a3 )
    goto LABEL_23;
  if ( *(_WORD *)a3 != 47 && *(_WORD *)a3 != 92 || *(_WORD *)(a3 + 2) )
    goto LABEL_21;
  v15 = 1;
LABEL_16:
  sub_1800F595C(a1, a2, v12, v11);
  if ( !v15 && *(_WORD *)a3 )
    sub_180048740((volatile __int64 *)(a1 + 32), (const WCHAR *)a3);
  if ( a5 )
  {
    if ( !v15 )
      v9 = a3;
    sub_1800F58C0(a1, v9);
  }
  return (unsigned int)v10;
}
