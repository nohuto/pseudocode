/*
 * XREFs of sub_18056F570 @ 0x18056F570
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180560A10 @ 0x180560A10 (sub_180560A10.c)
 *     sub_18056DF04 @ 0x18056DF04 (sub_18056DF04.c)
 *     sub_18056E750 @ 0x18056E750 (sub_18056E750.c)
 *     sub_180570090 @ 0x180570090 (sub_180570090.c)
 *     sub_180570194 @ 0x180570194 (sub_180570194.c)
 *     sub_180571310 @ 0x180571310 (sub_180571310.c)
 *     sub_180572670 @ 0x180572670 (sub_180572670.c)
 *     sub_1805728F4 @ 0x1805728F4 (sub_1805728F4.c)
 *     sub_180572A00 @ 0x180572A00 (sub_180572A00.c)
 */

__int64 __fastcall sub_18056F570(__int64 a1, __int64 a2, __int64 *a3, _BYTE *a4)
{
  int v8; // ebp
  unsigned int v9; // r14d
  int v10; // ebx
  HWND v11; // rax
  __int64 v12; // rdx
  int v13; // edi
  __int64 v14; // rdx
  __int64 v15; // rcx

  KillTimer(*(HWND *)(a1 + 376), 0x8009uLL);
  v8 = *(_DWORD *)(a1 + 252);
  v9 = 1;
  if ( v8 >= 0 && (*(_DWORD *)(a1 + 408) & 0x200) != 0 )
  {
    v10 = sub_180571310(a1 - 16, *(unsigned int *)(a1 + 244));
    if ( (unsigned int)sub_180571310(a1 - 16, (unsigned int)v8) != v10 )
      *(_DWORD *)(a1 + 252) = -2;
  }
  *(_DWORD *)(a1 + 480) |= 0x4000u;
  *(_DWORD *)(a1 + 444) = -1;
  LockSetForegroundWindow(1u);
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 400) + 304LL) & 2) == 0 )
  {
    v11 = *(int *)(a1 + 252) >= 0 ? 0LL : sub_18056E750(a1 - 16);
    if ( (unsigned int)sub_18056DF04(a1 - 16, 0LL, 0x30u, (__int64)a3, (__int64)v11) == 1 )
    {
      v12 = *(unsigned int *)(a1 + 252);
      v13 = *(_DWORD *)(a1 + 244);
      if ( (int)v12 >= 0 && (unsigned int)sub_180571310(a1 - 16, v12) )
        --*(_DWORD *)(a1 + 252);
      v14 = *(unsigned int *)(a1 + 244);
      if ( (_DWORD)v14 != -1 && (unsigned int)sub_180571310(a1 - 16, v14) )
        --*(_DWORD *)(a1 + 244);
      sub_180572A00(a1 - 16);
      sub_1805728F4(a1 - 16);
      v9 = sub_180560A10((__int64 *)a1, a2, a3, a4);
      if ( (*(_DWORD *)(a1 + 408) & 0x200000) != 0 && (*(_DWORD *)(a1 + 352) & 0x200) != 0 )
        *(_DWORD *)(a1 + 564) = SHCORE_131(50LL);
      sub_180570090(a1 - 16);
      sub_180570194(a1 - 16);
      *(_DWORD *)(a1 + 244) = v13;
    }
  }
  LockSetForegroundWindow(2u);
  if ( (*(_DWORD *)(a1 + 408) & 0x1000) != 0 )
  {
    sub_180572670(a1 - 16);
    v15 = *(_QWORD *)(a1 + 536);
    if ( v15 )
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v15 + 72LL))(v15, 0LL, 1LL);
  }
  return v9;
}
