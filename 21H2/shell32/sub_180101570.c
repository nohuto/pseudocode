/*
 * XREFs of sub_180101570 @ 0x180101570
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069978 @ 0x180069978 (sub_180069978.c)
 *     sub_180074B58 @ 0x180074B58 (sub_180074B58.c)
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     sub_1800E3888 @ 0x1800E3888 (sub_1800E3888.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_180101570(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6))(__int64, _QWORD, __int64, __int64)
{
  __int64 v6; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, __int64, __int64); // rax
  DWORD TickCount; // eax
  unsigned int v14; // ecx

  v6 = 0LL;
  if ( !a6 )
    return sub_180069978(a1, a2, a3, a4);
  switch ( a2 )
  {
    case 2u:
      sub_180074B58(a1, (__int64)sub_180101570, 0LL);
      goto LABEL_11;
    case 5u:
      goto LABEL_16;
    case 6u:
      if ( (_WORD)a3 )
        goto LABEL_11;
      goto LABEL_16;
    case 0x47u:
      TickCount = GetTickCount();
      v14 = TickCount - dword_180706FD4;
      dword_180706FD4 = TickCount;
      if ( v14 > 0x64 && (*(_BYTE *)(a4 + 32) & 4) == 0 && IsWindowVisible(*(HWND *)(a6 + 1280)) )
        SetWindowPos(*(HWND *)(a6 + 1280), 0LL, 0, 0, 0, 0, 0x13u);
      goto LABEL_11;
  }
  if ( a2 != 134 )
  {
    if ( a2 != 513 && a2 != 516 && a2 != 519 && a2 != 534 )
      goto LABEL_11;
LABEL_16:
    sub_1800E3888(a6);
    goto LABEL_11;
  }
  if ( *(_DWORD *)(a6 + 1368) )
    return 0LL;
LABEL_11:
  v11 = qword_180700CA8;
  if ( qword_180700CA8 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
  {
    sub_180076DF8((FARPROC *)&qword_180700CA8, (const CHAR *)0x19D);
    v11 = qword_180700CA8;
  }
  if ( v11 )
    return (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64))v11(a1, a2, a3, a4);
  return (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64))v6;
}
