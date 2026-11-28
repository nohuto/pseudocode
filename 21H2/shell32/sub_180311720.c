/*
 * XREFs of sub_180311720 @ 0x180311720
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_180428700 @ 0x180428700 (sub_180428700.c)
 */

__int64 __fastcall sub_180311720(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v6; // eax
  unsigned int v7; // edi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 0;
  v6 = sub_180428700();
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( !*a4 )
      *a4 = *(unsigned __int8 *)(a1 + 336);
    return 0LL;
  }
  else
  {
    sub_1800D1940((int)retaddr, 2939, (int)"shell\\shell32\\docpropcontrols.cpp", v6);
    return v7;
  }
}
