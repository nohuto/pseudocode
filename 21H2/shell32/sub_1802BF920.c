/*
 * XREFs of sub_1802BF920 @ 0x1802BF920
 * Callers:
 *     SHELL32_CMountPoint_DoAutorun_0 @ 0x1804607AC (SHELL32_CMountPoint_DoAutorun_0.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800ABDEC @ 0x1800ABDEC (sub_1800ABDEC.c)
 *     sub_1800FD1C4 @ 0x1800FD1C4 (sub_1800FD1C4.c)
 *     sub_180108630 @ 0x180108630 (sub_180108630.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE2C @ 0x1801FCE2C (sub_1801FCE2C.c)
 *     sub_1802375D4 @ 0x1802375D4 (sub_1802375D4.c)
 *     sub_1802984BC @ 0x1802984BC (sub_1802984BC.c)
 *     sub_1802BF560 @ 0x1802BF560 (sub_1802BF560.c)
 *     sub_1802C0E84 @ 0x1802C0E84 (sub_1802C0E84.c)
 *     sub_1802C13A0 @ 0x1802C13A0 (sub_1802C13A0.c)
 *     sub_1802C27C8 @ 0x1802C27C8 (sub_1802C27C8.c)
 *     sub_1802C376C @ 0x1802C376C (sub_1802C376C.c)
 *     sub_1802C3A64 @ 0x1802C3A64 (sub_1802C3A64.c)
 *     sub_1802C3B1C @ 0x1802C3B1C (sub_1802C3B1C.c)
 *     SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy_0 @ 0x180460B80 (SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy_0.c)
 *     SHELL32_CMountPoint_ProcessAutoRunFile_0 @ 0x180460C5C (SHELL32_CMountPoint_ProcessAutoRunFile_0.c)
 *     sub_18053E1A8 @ 0x18053E1A8 (sub_18053E1A8.c)
 */

__int64 __fastcall sub_1802BF920(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebp
  unsigned int v5; // esi
  HWND v6; // rdi
  char v7; // r14
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rcx
  int v11; // ecx
  SHORT AsyncKeyState; // ax
  __int64 v13; // rcx
  _BYTE v15[16]; // [rsp+30h] [rbp-38h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064BEE0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v15);
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 2), 0xDu, (__int64)&unk_1806585E0);
  v4 = 0;
  v5 = 0;
  v6 = 0LL;
  v7 = 0;
  SHELL32_CMountPoint_ProcessAutoRunFile_0(*(_QWORD *)(a1 + 40));
  if ( sub_1800FD1C4(*(_QWORD *)(a1 + 24)) )
  {
    sub_1802C27C8(a1);
    if ( qword_180706C50 && qword_180706C58 && sub_1802984BC(*(_QWORD *)(a1 + 24)) )
    {
      v6 = qword_180706C58;
      v5 = 66;
      qword_180706C58 = 0LL;
      sub_1802BF560();
    }
    if ( !(unsigned int)SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy_0(*(_QWORD *)(a1 + 40)) )
      goto LABEL_36;
    if ( !(unsigned int)sub_1802C3A64() )
    {
      v11 = 4;
      goto LABEL_35;
    }
    if ( (*(_DWORD *)(a1 + 12) & 0x1FED) != 0
      && sub_1800ABDEC(*(_QWORD *)(a1 + 48))
      && (*(_BYTE *)(*(_QWORD *)(v10 + 576) + 32LL) & 0x20) != 0 )
    {
      v11 = 5;
LABEL_35:
      sub_1802375D4(v11);
      goto LABEL_36;
    }
    if ( (unsigned int)sub_18053E1A8() )
    {
      v11 = 6;
      goto LABEL_35;
    }
    if ( (unsigned int)sub_1802C0E84() )
    {
      v11 = 9;
      goto LABEL_35;
    }
    if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 352LL))(*(_QWORD *)(a1 + 40))
      && (unsigned int)sub_180108630() )
    {
      v11 = 7;
      goto LABEL_35;
    }
    v8 = *(_QWORD *)(a1 + 48);
    if ( v8 && sub_1800ABDEC(v8) && (*(_DWORD *)(*(_QWORD *)(v8 + 576) + 56LL) & 0x8000) == 0 )
    {
      AsyncKeyState = GetAsyncKeyState(16);
      v13 = a1;
      if ( AsyncKeyState < 0 )
      {
        v5 |= 0x21u;
LABEL_30:
        v4 = sub_1802C13A0(v13, v5, v6);
        v7 = 1;
        goto LABEL_36;
      }
      if ( (unsigned int)sub_1802C3B1C(a1) )
      {
        v11 = 8;
        goto LABEL_35;
      }
      if ( (unsigned int)sub_1802C376C(a1, *(unsigned int *)(a1 + 16), 0x10000000LL) )
      {
        v13 = a1;
        goto LABEL_30;
      }
    }
LABEL_36:
    if ( v6 && !v7 )
      DestroyWindow(v6);
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v8, &stru_18064A2C0, v9, 1u, (PEVENT_DATA_DESCRIPTOR)v15);
  return v4;
}
