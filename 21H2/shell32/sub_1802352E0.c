/*
 * XREFs of sub_1802352E0 @ 0x1802352E0
 * Callers:
 *     sub_180234694 @ 0x180234694 (sub_180234694.c)
 * Callees:
 *     sub_180235010 @ 0x180235010 (sub_180235010.c)
 */

__int64 __fastcall sub_1802352E0(__int64 a1, __int64 a2, int a3)
{
  HRESULT v5; // esi

  v5 = sub_180235010(a1, a2, a3);
  if ( v5 >= 0 )
  {
    IUnknown_Set((IUnknown **)(a1 + 184), *(IUnknown **)(a2 + 40));
    *(_DWORD *)(a1 + 192) = *(_DWORD *)(a2 + 48);
    *(_DWORD *)(a1 + 196) = *(_DWORD *)(a2 + 52);
    *(_QWORD *)(a1 + 208) = *(_QWORD *)(a2 + 64);
  }
  return (unsigned int)v5;
}
