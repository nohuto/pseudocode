/*
 * XREFs of sub_180570710 @ 0x180570710
 * Callers:
 *     <none>
 * Callees:
 *     sub_18053E22C @ 0x18053E22C (sub_18053E22C.c)
 *     sub_1805625B0 @ 0x1805625B0 (sub_1805625B0.c)
 */

__int64 __fastcall sub_180570710(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rax
  __int64 result; // rax

  sub_1805625B0(a1, a2, a3);
  sub_18053E22C(L"MoveMenuItem");
  v4 = *(_QWORD *)(a1 + 416);
  *(_DWORD *)(a1 + 496) &= ~0x20u;
  IUnknown_QueryServiceExec((v4 + 40) & -(__int64)(v4 != 0), &qword_180677510, &stru_18061A678, 7LL, 0, 0LL, 0LL);
  result = *(_QWORD *)(a1 + 416);
  *(_DWORD *)(result + 336) &= ~0x1000u;
  return result;
}
