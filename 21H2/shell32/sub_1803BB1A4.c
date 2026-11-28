/*
 * XREFs of sub_1803BB1A4 @ 0x1803BB1A4
 * Callers:
 *     sub_1803B75CC @ 0x1803B75CC (sub_1803B75CC.c)
 *     sub_1803BAA70 @ 0x1803BAA70 (sub_1803BAA70.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1803B479C @ 0x1803B479C (sub_1803B479C.c)
 *     sub_1803BC154 @ 0x1803BC154 (sub_1803BC154.c)
 *     sub_1803BC1E4 @ 0x1803BC1E4 (sub_1803BC1E4.c)
 */

__int64 __fastcall sub_1803BB1A4(__int64 a1, __int64 a2, _WORD *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // edx
  int v10; // r8d
  char v12[528]; // [rsp+30h] [rbp-248h] BYREF

  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 1) != 0 )
    sub_1803BC154(*((_QWORD *)off_1806FE008 + 12), a2, (_DWORD)a3, (_DWORD)a3, a2);
  v6 = sub_1803B479C(a2, a3, v12);
  v7 = v6;
  if ( v6 < 0 )
  {
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
      sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x49u, (__int64)&unk_180661490, v6);
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, char *, const WCHAR *))(*(_QWORD *)a1 + 32LL))(
           a1,
           a2,
           v12,
           L"Explorer");
    v7 = v8;
    if ( v8 < 0 && off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
      sub_1803BC1E4(*((_QWORD *)off_1806FE008 + 12), v9, v10, (_DWORD)a3, a2, v8);
  }
  return v7;
}
