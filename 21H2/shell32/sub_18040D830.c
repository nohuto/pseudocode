/*
 * XREFs of sub_18040D830 @ 0x18040D830
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1801FCEB8 @ 0x1801FCEB8 (sub_1801FCEB8.c)
 *     sub_1803BBF64 @ 0x1803BBF64 (sub_1803BBF64.c)
 *     sub_18040F31C @ 0x18040F31C (sub_18040F31C.c)
 *     sub_180410080 @ 0x180410080 (sub_180410080.c)
 *     sub_180410420 @ 0x180410420 (sub_180410420.c)
 *     sub_180412618 @ 0x180412618 (sub_180412618.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18040D830(__int64 a1, unsigned int a2, __int64 *a3, __int64 *a4, __int64 *a5)
{
  __int64 v9; // rcx
  int v10; // edi
  __int64 v11; // rcx
  _UNKNOWN **v12; // rcx
  _QWORD *v13; // rsi
  __int64 v14; // r10
  __int64 v15; // rbp
  _UNKNOWN **v16; // rcx
  __int64 v18; // [rsp+30h] [rbp-48h] BYREF

  *a4 = 0LL;
  *a5 = 0LL;
  memset(a3, 0, 0x50uLL);
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 0xDu, (__int64)&unk_1806643A0, a2);
  v18 = 0LL;
  v10 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 40))(*(_QWORD *)(a1 + 40), &unk_180663BF0, &v18);
  if ( v10 < 0
    || (v10 = sub_180410080(v9, 2 * a2, v18, a3), v10 < 0)
    || (v10 = sub_180410080(v11, 2 * a2 + 1, v18, a3 + 5), v10 < 0)
    || (v10 = sub_180410420(a1, a2, &riid, a4), v10 < 0)
    || (v10 = sub_18040F31C(a1, a2, &riid, a5), v10 < 0) )
  {
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 2) != 0 )
      sub_1801FCEB8(*((_QWORD *)off_1806FE008 + 2), 0x13u, (__int64)&unk_1806643A0, a2);
    sub_180412618(a3);
    sub_180412618(a3 + 5);
    sub_180034C18(a4);
    sub_180034C18(a5);
  }
  else
  {
    v12 = (_UNKNOWN **)off_1806FE008;
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    {
      sub_1803BBF64(*((_QWORD *)off_1806FE008 + 2), 0xEu, (__int64)&unk_1806643A0, a2, a3[3], a3[8]);
      v12 = (_UNKNOWN **)off_1806FE008;
    }
    v13 = (_QWORD *)(a1 + 48);
    v14 = *(_QWORD *)(a1 + 48);
    if ( v14 )
    {
      if ( v12 != &off_1806FE008 && (*((_BYTE *)v12 + 28) & 8) != 0 )
      {
        sub_1801FCE58((__int64)v12[2], 0xFu, (__int64)&unk_1806643A0, a2);
        v14 = *(_QWORD *)(a1 + 48);
      }
      v15 = (a1 + 16) & -(__int64)(a1 != 0);
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64))(*(_QWORD *)v14 + 24LL))(
             v14,
             a2,
             *a4,
             1LL,
             v15) < 0 )
      {
        v16 = (_UNKNOWN **)off_1806FE008;
        if ( off_1806FE008 == (_UNKNOWN *)&off_1806FE008 )
        {
LABEL_24:
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64, __int64, __int64))(*(_QWORD *)*v13 + 24LL))(
                 *v13,
                 a2,
                 *a5,
                 2LL,
                 v15) < 0
            && off_1806FE008 != (_UNKNOWN *)&off_1806FE008
            && (*((_BYTE *)off_1806FE008 + 28) & 2) != 0 )
          {
            sub_1801FCEB8(*((_QWORD *)off_1806FE008 + 2), 0x12u, (__int64)&unk_1806643A0, a2);
          }
          goto LABEL_32;
        }
        if ( (*((_BYTE *)off_1806FE008 + 28) & 2) == 0 )
        {
LABEL_21:
          if ( v16 != &off_1806FE008 && (*((_BYTE *)v16 + 28) & 8) != 0 )
            sub_1801FCE58((__int64)v16[2], 0x11u, (__int64)&unk_1806643A0, a2);
          goto LABEL_24;
        }
        sub_1801FCEB8(*((_QWORD *)off_1806FE008 + 2), 0x10u, (__int64)&unk_1806643A0, a2);
      }
      v16 = (_UNKNOWN **)off_1806FE008;
      goto LABEL_21;
    }
  }
LABEL_32:
  sub_1800056F0(&v18);
  return (unsigned int)v10;
}
