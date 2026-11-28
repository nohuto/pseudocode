/*
 * XREFs of sub_18007FE7C @ 0x18007FE7C
 * Callers:
 *     sub_18007E32C @ 0x18007E32C (sub_18007E32C.c)
 *     sub_180111D5C @ 0x180111D5C (sub_180111D5C.c)
 *     sub_1802073C0 @ 0x1802073C0 (sub_1802073C0.c)
 *     sub_180213B8C @ 0x180213B8C (sub_180213B8C.c)
 *     sub_18043D3E0 @ 0x18043D3E0 (sub_18043D3E0.c)
 *     sub_18047E9E0 @ 0x18047E9E0 (sub_18047E9E0.c)
 * Callees:
 *     sub_18007FFB4 @ 0x18007FFB4 (sub_18007FFB4.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 */

__int64 __fastcall sub_18007FE7C(__int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rdi
  LPVOID pv[3]; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 12) = 0;
  *(_WORD *)(a1 + 8) = 1;
  v2 = (_QWORD *)sub_18007FFB4(pv, 0LL);
  v3 = v2;
  if ( (_QWORD *)a1 != v2 )
  {
    sub_1800AF488(a1, *v2);
    *v3 = 0LL;
  }
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  if ( *(_QWORD *)a1 )
    *(_BYTE *)(a1 + 8) = 0;
  return a1;
}
