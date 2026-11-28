/*
 * XREFs of sub_1800E49D8 @ 0x1800E49D8
 * Callers:
 *     sub_1800E4698 @ 0x1800E4698 (sub_1800E4698.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_1800E4A7C @ 0x1800E4A7C (sub_1800E4A7C.c)
 *     sub_1801052BC @ 0x1801052BC (sub_1801052BC.c)
 */

__int64 __fastcall sub_1800E49D8(__int64 a1, const WCHAR *a2, __int64 a3, int a4, int *a5, _DWORD *a6)
{
  unsigned int v7; // ebx
  __int64 v8; // rax
  void *v9; // rdi

  v7 = 1;
  if ( !a5 || *a5 >= 1000 )
  {
    *a6 |= 1u;
    return 0;
  }
  v8 = sub_1800E4A7C(a2);
  v9 = (void *)v8;
  if ( !v8 )
    return v7;
  if ( (unsigned int)sub_18003EE20((__int64)a5, 0x7FFFFFFF, v8) == -1 )
  {
    sub_1801052BC(v9);
    *a6 |= 1u;
    return 0;
  }
  if ( a4 )
    *a6 |= 2u;
  return v7;
}
