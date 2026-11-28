/*
 * XREFs of SHELL32_883 @ 0x18052CC80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F47BC @ 0x1800F47BC (sub_1800F47BC.c)
 *     sub_18052CB0C @ 0x18052CB0C (sub_18052CB0C.c)
 */

__int64 __fastcall SHELL32_883(WCHAR *a1, WCHAR *a2, DWORD *a3, int a4)
{
  int v6; // ebx

  v6 = sub_18052CB0C(a1, a2, a3, a4);
  if ( v6 >= 0 )
    sub_1800F47BC(a2, *a3);
  return (unsigned int)v6;
}
