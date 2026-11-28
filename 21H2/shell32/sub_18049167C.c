/*
 * XREFs of sub_18049167C @ 0x18049167C
 * Callers:
 *     sub_18048F208 @ 0x18048F208 (sub_18048F208.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1801FCEB8 @ 0x1801FCEB8 (sub_1801FCEB8.c)
 *     sub_180412618 @ 0x180412618 (sub_180412618.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_18049167C(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  _UNKNOWN **v4; // rcx
  int v5; // esi
  __int64 v6; // r11
  int v7; // edx
  __int64 v8; // [rsp+40h] [rbp-29h] BYREF
  __int64 v9; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v10[80]; // [rsp+50h] [rbp-19h] BYREF

  v2 = a2;
  v4 = (_UNKNOWN **)off_1806FE008;
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
  {
    sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 0x56u, (__int64)&unk_18066E498, a2);
    v4 = (_UNKNOWN **)off_1806FE008;
  }
  if ( *(_BYTE *)(a1 + 44) )
  {
    if ( *(_QWORD *)(a1 + 80) )
    {
      v9 = 0LL;
      v8 = 0LL;
      memset(v10, 0, sizeof(v10));
      v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *, __int64 *, __int64 *))(**(_QWORD **)(a1 + 72) + 72LL))(
             *(_QWORD *)(a1 + 72),
             (unsigned int)v2,
             v10,
             &v9,
             &v8);
      if ( v5 < 0 )
        goto LABEL_10;
      v6 = *(_QWORD *)(a1 + 80);
      if ( v6 )
      {
        v7 = *(_DWORD *)(*(_QWORD *)(a1 + 56) + 4 * v2);
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64, __int64, _BYTE *))(*(_QWORD *)v6 + 24LL))(
               v6,
               (unsigned int)v2,
               2 - (unsigned int)(((v7 - 9) & 0xFFFFFFFD) != 0),
               (unsigned int)((unsigned int)(v7 - 10) <= 1) + 1,
               v9,
               v8,
               v10);
      }
      sub_180412618((__int64)v10);
      sub_180412618((__int64)&v10[40]);
      if ( v5 < 0 )
      {
LABEL_10:
        if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 2) != 0 )
          sub_1801FCEB8(*((_QWORD *)off_1806FE008 + 2), 0x57u, (__int64)&unk_18066E498, v2);
      }
      sub_180006170(&v8);
      sub_180006170(&v9);
    }
    else if ( v4 != &off_1806FE008 && (*((_BYTE *)v4 + 28) & 8) != 0 )
    {
      sub_1801FCE58((__int64)v4[2], 0x58u, (__int64)&unk_18066E498, v2);
    }
  }
}
