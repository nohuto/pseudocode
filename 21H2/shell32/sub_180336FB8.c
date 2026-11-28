/*
 * XREFs of sub_180336FB8 @ 0x180336FB8
 * Callers:
 *     sub_180337154 @ 0x180337154 (sub_180337154.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE2C @ 0x1801FCE2C (sub_1801FCE2C.c)
 *     sub_1802A25C4 @ 0x1802A25C4 (sub_1802A25C4.c)
 *     sub_1802AF584 @ 0x1802AF584 (sub_1802AF584.c)
 *     sub_18032D3DC @ 0x18032D3DC (sub_18032D3DC.c)
 *     sub_180334194 @ 0x180334194 (sub_180334194.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180336FB8(__int64 a1, int a2)
{
  char v4; // r14
  __int64 v5; // rax
  int v6; // edi
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rax
  __int64 v10; // rbx
  HWND HWND; // rax
  __int64 v13; // [rsp+20h] [rbp-48h] BYREF
  int v14; // [rsp+28h] [rbp-40h] BYREF

  v4 = 0;
  v5 = *(_QWORD *)(a1 + 152);
  v6 = 0;
  if ( !v5 )
    v6 = -2147467259;
  v7 = 0LL;
  if ( !v5 )
    goto LABEL_17;
  v8 = *(_QWORD *)(a1 + 152);
  do
  {
    v9 = v8;
    if ( v4 || v6 < 0 )
      break;
    sub_1802AF584(&v13, (__int64 *)(*(_QWORD *)(a1 + 144) + 8 * v7));
    v10 = v13;
    v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 72LL))(v13, &v14);
    if ( v6 >= 0 && v14 == a2 )
    {
      sub_1802A25C4((_QWORD *)(a1 + 144), v7);
      if ( (int)sub_18032D3DC((_QWORD *)a1, v10) >= 0 )
      {
        HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)a1);
        PostMessageW(HWND, 0x8001u, 0LL, 0LL);
      }
      else
      {
        v13 = 0LL;
        if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
          sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 2), 0xAu, (__int64)&unk_18065C3F8);
      }
      v4 = 1;
    }
    sub_1800056F0(&v13);
    ++v7;
    v9 = *(_QWORD *)(a1 + 152);
    v8 = v9;
  }
  while ( v7 < v9 );
  if ( !v9 )
  {
LABEL_17:
    sub_180334194(*(_QWORD *)(a1 + 248));
    *(_DWORD *)(a1 + 220) = 1;
  }
  return (unsigned int)v6;
}
