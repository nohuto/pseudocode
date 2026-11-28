/*
 * XREFs of sub_1804CB3A0 @ 0x1804CB3A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18047AD14 @ 0x18047AD14 (sub_18047AD14.c)
 */

__int64 __fastcall sub_1804CB3A0(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  *a4 = 2;
  if ( (unsigned int)sub_18047AD14(*(_QWORD *)(a1 + 80)) == 2 )
    *a4 = 0;
  return 0LL;
}
