/*
 * XREFs of sub_180492790 @ 0x180492790
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180022C38 @ 0x180022C38 (sub_180022C38.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE2C @ 0x1801FCE2C (sub_1801FCE2C.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1802081C4 @ 0x1802081C4 (sub_1802081C4.c)
 *     sub_180489350 @ 0x180489350 (sub_180489350.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180492790(__int64 *a1)
{
  LPVOID v2; // rax
  _QWORD *v3; // rdi
  int v4; // ebx
  HANDLE EventW; // rax
  __int64 *v6; // rbx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-20h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF

  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 2), 0x50u, (__int64)&unk_18066E498);
  v2 = sub_180114470(0x80uLL);
  v8 = (__int64)v2;
  if ( v2 )
    v3 = (_QWORD *)sub_180489350((__int64)v2);
  else
    v3 = 0LL;
  if ( v3 )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    v3[15] = EventW;
    if ( !EventW )
    {
      v4 = sub_1800B4744();
      if ( v4 < 0 )
        goto LABEL_15;
    }
    v10 = 0LL;
    v4 = (*(__int64 (__fastcall **)(_QWORD *, IID *, __int64 *))*v3)(v3, &stru_18062C280, &v10);
    if ( v4 >= 0 )
    {
      v6 = (__int64 *)*a1;
      v9 = 1;
      v8 = v10;
      sub_180018090(v6);
      v4 = sub_180022C38(v6, (__int64)&stru_18062C280, &v8, &v9);
    }
    sub_1800056F0(&v10);
    if ( v4 >= 0 )
      sub_1802081C4(a1 + 2, (__int64)v3);
    else
LABEL_15:
      (*(void (__fastcall **)(_QWORD *))(*v3 + 16LL))(v3);
  }
  else
  {
    v4 = -2147024882;
  }
  *(_DWORD *)a1[1] = v4;
  a1[1] = 0LL;
  *a1 = 0LL;
  if ( v4 < 0 && off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 2) != 0 )
    sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 0x51u, (__int64)&unk_18066E498, v4);
  return 0LL;
}
