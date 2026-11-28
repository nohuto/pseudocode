/*
 * XREFs of sub_180502E80 @ 0x180502E80
 * Callers:
 *     sub_1805010C8 @ 0x1805010C8 (sub_1805010C8.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_18008567C @ 0x18008567C (sub_18008567C.c)
 *     sub_1800D0930 @ 0x1800D0930 (sub_1800D0930.c)
 *     sub_180501C00 @ 0x180501C00 (sub_180501C00.c)
 *     sub_180504FF8 @ 0x180504FF8 (sub_180504FF8.c)
 */

__int64 __fastcall sub_180502E80(__int64 a1, int *a2, int a3, char a4)
{
  int v4; // esi
  int v8; // r15d
  __int64 v9; // rbp
  int v10; // ebx
  int v11; // esi
  __int64 v12; // rax

  v4 = 0;
  if ( (unsigned int)(a3 - 3) <= 1 )
    v4 = sub_180501C00(a1, a2, 0);
  v8 = *(_DWORD *)(a1 + 324);
  v9 = (__int64)a2 + 10;
  v10 = sub_180504FF8(a1, v8, v4, 0, v9, a4);
  if ( v10 < 0 )
  {
    v10 = sub_180504FF8(a1, v8, v4, 1, v9, a4);
    if ( v10 < 0 )
      v10 = sub_180504FF8(a1, v8, v4, 2, v9, a4);
  }
  v11 = -2147467259;
  if ( v10 >= 0 )
  {
    v12 = sub_180049680(*(int **)a1, v10);
    v11 = sub_1800D0930(v12, v9, 0, 0);
    if ( v11 >= 0 )
    {
      *(_DWORD *)(sub_180049680(*(int **)a1, v10) + 1488) = 0;
      *(_DWORD *)(a1 + 324) = v10;
      sub_18008567C(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"LastUpdated", v10);
    }
  }
  return (unsigned int)v11;
}
