/*
 * XREFs of sub_180351390 @ 0x180351390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180351390(__int64 a1, _DWORD *a2, __int64 a3, __int64 a4)
{
  *a2 = 0;
  *(_OWORD *)a3 = *(_OWORD *)(a1 + 24);
  *(_DWORD *)(a3 + 16) = *(_DWORD *)(a1 + 40);
  return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 16) + 40LL))(*(_QWORD *)(a1 + 16), a4);
}
