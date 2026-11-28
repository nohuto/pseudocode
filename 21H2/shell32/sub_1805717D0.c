/*
 * XREFs of sub_1805717D0 @ 0x1805717D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004E270 @ 0x18004E270 (sub_18004E270.c)
 *     sub_18055D1C4 @ 0x18055D1C4 (sub_18055D1C4.c)
 *     sub_18055D29C @ 0x18055D29C (sub_18055D29C.c)
 *     sub_18055DDE8 @ 0x18055DDE8 (sub_18055DDE8.c)
 *     sub_1805637E0 @ 0x1805637E0 (sub_1805637E0.c)
 */

__int64 __fastcall sub_1805717D0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbp
  __int64 v7; // rcx
  int v8; // edi
  HWND v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  HWND v13; // rax
  LPVOID v14; // rax

  *(_DWORD *)(a1 + 496) |= 0x20000u;
  v4 = 0LL;
  LockSetForegroundWindow(2u);
  v7 = *(_QWORD *)(*(_QWORD *)(a1 + 416) + 272LL);
  if ( v7 )
    v8 = GetWindowLongW(*(HWND *)(v7 + 32), -20) & 8;
  else
    v8 = 0;
  v9 = 0LL;
  if ( v8 )
  {
    v9 = *(HWND *)(*(_QWORD *)(*(_QWORD *)(a1 + 416) + 272LL) + 32LL);
    SetWindowPos(v9, (HWND)0xFFFFFFFFFFFFFFFELL, 0, 0, 0, 0, 0x213u);
  }
  KillTimer(*(HWND *)(a1 + 392), 0x800BuLL);
  v10 = *(_QWORD *)(a1 + 416);
  v11 = *(_QWORD *)(v10 + 272);
  if ( v11 )
  {
    sub_18055D29C(v11, 0);
    v10 = *(_QWORD *)(a1 + 416);
  }
  if ( (*(_BYTE *)(v10 + 304) & 1) == 0 )
    v4 = sub_1805637E0((HWND *)a1, a2, a3);
  if ( v8 )
  {
    if ( v9 )
      SetWindowPos(v9, HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x213u);
    IUnknown_QueryServiceExec(
      (*(_QWORD *)(a1 + 416) + 40LL) & -(__int64)(*(_QWORD *)(a1 + 416) != 0LL),
      &qword_180677510,
      &stru_18061A678,
      23LL,
      1,
      0LL,
      0LL);
  }
  v12 = *(_QWORD *)(*(_QWORD *)(a1 + 416) + 272LL);
  if ( v12 )
  {
    v13 = (HWND)sub_18055D1C4(v12);
    SetForegroundWindow(v13);
  }
  v14 = sub_18004E270();
  sub_18055DDE8((__int64)v14);
  return v4;
}
