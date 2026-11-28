/*
 * XREFs of sub_18033FB20 @ 0x18033FB20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180340094 @ 0x180340094 (sub_180340094.c)
 */

__int64 __fastcall sub_18033FB20(__int64 a1, int a2, int a3, _DWORD *a4)
{
  *a4 = 1;
  if ( *(_QWORD *)(a1 + 72) )
    return sub_180340094((int)a1 - 16, a2, a3, (_DWORD)a4, 0LL);
  else
    return 2147549183LL;
}
