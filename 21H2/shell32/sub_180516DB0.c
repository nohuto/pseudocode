/*
 * XREFs of sub_180516DB0 @ 0x180516DB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180516DB0(__int64 a1, unsigned __int64 a2)
{
  if ( a2 > *(_QWORD *)(a1 + 24) )
    return 0LL;
  else
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 24LL))(*(_QWORD *)(a1 + 16));
}
