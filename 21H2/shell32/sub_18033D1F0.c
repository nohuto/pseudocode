/*
 * XREFs of sub_18033D1F0 @ 0x18033D1F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180079C90 @ 0x180079C90 (sub_180079C90.c)
 */

__int64 __fastcall sub_18033D1F0(__int64 a1, _OWORD *a2)
{
  __int64 v3; // rcx
  int cy; // esi
  int v5; // edi
  __int64 v6; // rcx
  int v7; // ebx
  int v9; // [rsp+50h] [rbp+8h] BYREF

  *(_OWORD *)(a1 + 72) = *a2;
  v3 = *(_QWORD *)(a1 + 64);
  if ( v3 )
  {
    cy = *(_DWORD *)(a1 + 84) - *(_DWORD *)(a1 + 76);
    v9 = 4;
    sub_180079C90(v3, &v9, 0LL);
    v5 = *(_DWORD *)(a1 + 80) - *(_DWORD *)(a1 + 72) - v9;
    v6 = *(_QWORD *)(a1 + 64);
    v7 = *(_DWORD *)(a1 + 76);
    v9 = 4;
    sub_180079C90(v6, &v9, 0LL);
    SetWindowPos(*(HWND *)(a1 + 64), 0LL, *(_DWORD *)(a1 + 72) + v9, v7, v5, cy, 0x14u);
  }
  return 0LL;
}
