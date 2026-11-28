/*
 * XREFs of sub_18054E080 @ 0x18054E080
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_18054E7F4 @ 0x18054E7F4 (sub_18054E7F4.c)
 */

__int64 __fastcall sub_18054E080(__int64 a1, char *a2)
{
  int v4; // ebx
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  v4 = 1;
  if ( sub_18054E7F4(a1 - 32) )
  {
    v4 = sub_1800358A8(a2, &pv);
    if ( v4 >= 0 && (unsigned int)sub_18003EE20(*(_QWORD *)(a1 + 64), 0x7FFFFFFF, (__int64)pv) == -1 )
    {
      CoTaskMemFree(pv);
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v4;
}
