/*
 * XREFs of sub_18005F1E0 @ 0x18005F1E0
 * Callers:
 *     sub_180158B60 @ 0x180158B60 (sub_180158B60.c)
 * Callees:
 *     sub_18005F288 @ 0x18005F288 (sub_18005F288.c)
 *     sub_180088E64 @ 0x180088E64 (sub_180088E64.c)
 *     sub_180088EB0 @ 0x180088EB0 (sub_180088EB0.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18005F1E0(__int64 a1, void **a2)
{
  __int64 v4; // rax
  void *v5; // rbx
  HRESULT v6; // eax
  unsigned int v7; // edi
  __int64 v9; // r9
  __int64 v10; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]
  void *that; // [rsp+38h] [rbp+10h] BYREF
  __int64 v13; // [rsp+40h] [rbp+18h]

  *a2 = 0LL;
  that = 0LL;
  v4 = sub_1800B8AC0(0x38uLL);
  v13 = v4;
  if ( v4 )
    v4 = sub_180088E64(v4, a1 - 16, 0LL);
  sub_18005F288(&that, v4);
  v5 = that;
  if ( that )
  {
    v6 = QISearch(that, &stru_1805C04F0, &stru_180620D38, a2);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v7 = 0;
      goto LABEL_6;
    }
    v9 = (unsigned int)v6;
    v10 = 1551LL;
  }
  else
  {
    v7 = -2147024882;
    v9 = 2147942414LL;
    v10 = 1550LL;
  }
  sub_1800D1940(retaddr, v10, "shell\\shell32\\pinnedlist.cpp", v9);
LABEL_6:
  if ( v5 )
    sub_180088EB0(v5);
  return v7;
}
