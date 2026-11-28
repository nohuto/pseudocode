/*
 * XREFs of sub_18002D5E8 @ 0x18002D5E8
 * Callers:
 *     sub_18002C8E0 @ 0x18002C8E0 (sub_18002C8E0.c)
 * Callees:
 *     sub_180088E64 @ 0x180088E64 (sub_180088E64.c)
 *     sub_180088EB0 @ 0x180088EB0 (sub_180088EB0.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18002D5E8(__int64 a1, void **a2)
{
  __int64 v4; // rax
  void *v5; // rbx
  HRESULT v6; // eax
  unsigned int v7; // edi
  __int64 v9; // r9
  __int64 v10; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v4 = sub_1800B8AC0(0x38uLL);
  if ( v4 )
    v5 = (void *)sub_180088E64(v4, a1, 7LL);
  else
    v5 = 0LL;
  if ( v5 )
  {
    v6 = QISearch(v5, &stru_1805C04F0, &stru_180620D38, a2);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v7 = 0;
      goto LABEL_6;
    }
    v9 = (unsigned int)v6;
    v10 = 1561LL;
  }
  else
  {
    v7 = -2147024882;
    v9 = 2147942414LL;
    v10 = 1560LL;
  }
  sub_1800D1940(retaddr, v10, "shell\\shell32\\pinnedlist.cpp", v9);
LABEL_6:
  if ( v5 )
    sub_180088EB0(v5);
  return v7;
}
