/*
 * XREFs of sub_1805534F0 @ 0x1805534F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805534F0(__int64 a1, unsigned int a2)
{
  if ( *(_DWORD *)(a1 + 16) )
    return 2147942405LL;
  else
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 80) + 152LL))(
             *(_QWORD *)(a1 + 80),
             *(_QWORD *)(a1 + 72),
             a2);
}
