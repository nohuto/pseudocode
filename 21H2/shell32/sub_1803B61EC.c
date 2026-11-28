/*
 * XREFs of sub_1803B61EC @ 0x1803B61EC
 * Callers:
 *     sub_1803B6830 @ 0x1803B6830 (sub_1803B6830.c)
 *     sub_1803BA900 @ 0x1803BA900 (sub_1803BA900.c)
 *     sub_1803BB550 @ 0x1803BB550 (sub_1803BB550.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE2C @ 0x1801FCE2C (sub_1801FCE2C.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1803B3A90 @ 0x1803B3A90 (sub_1803B3A90.c)
 *     sub_1803B479C @ 0x1803B479C (sub_1803B479C.c)
 */

__int64 __fastcall sub_1803B61EC(__int64 a1, __int64 a2, __int64 a3, _WORD *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  HLOCAL v10; // r15
  int v11; // eax
  HLOCAL v12; // rbp
  int v13; // eax
  _QWORD *v14; // rcx
  unsigned __int16 v15; // dx
  HLOCAL hMem[2]; // [rsp+40h] [rbp-268h] BYREF
  char v18[528]; // [rsp+50h] [rbp-258h] BYREF

  v7 = sub_1803B479C(a2, a4, v18);
  v8 = v7;
  if ( v7 < 0 )
  {
    v14 = off_1806FE008;
    if ( off_1806FE008 == (_UNKNOWN *)&off_1806FE008 || (*((_BYTE *)off_1806FE008 + 108) & 4) == 0 )
      return v8;
    v15 = 112;
    goto LABEL_29;
  }
  v9 = sub_1803B3A90(a2, a3, 1, hMem);
  v8 = v9;
  if ( v9 < 0 )
  {
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
      sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x6Du, (__int64)&unk_180661490, v9);
  }
  else
  {
    v10 = hMem[0];
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, char *, const wchar_t *, HLOCAL, const WCHAR *))(*(_QWORD *)a1 + 24LL))(
            a1,
            a2,
            1LL,
            v18,
            L"ShellPublishing",
            hMem[0],
            L"Explorer");
    v8 = v11;
    if ( v11 == -2147483638 )
    {
      if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 2) != 0 )
        sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 12), 0x6Bu, (__int64)&unk_180661490);
      v8 = 0;
    }
    else if ( v11 < 0 && off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 2) != 0 )
    {
      sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x6Cu, (__int64)&unk_180661490, v11);
    }
    LocalFree(v10);
  }
  if ( (v8 & 0x80000000) == 0 )
  {
    v7 = sub_1803B3A90(a2, a3, 0, hMem);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v12 = hMem[0];
      v13 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, char *, const wchar_t *, HLOCAL, const WCHAR *))(*(_QWORD *)a1 + 24LL))(
              a1,
              a2,
              0LL,
              v18,
              L"ShellPublishing",
              hMem[0],
              L"Explorer");
      v8 = v13;
      if ( v13 < 0 && off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 2) != 0 )
        sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x6Eu, (__int64)&unk_180661490, v13);
      LocalFree(v12);
      return v8;
    }
    v14 = off_1806FE008;
    if ( off_1806FE008 == (_UNKNOWN *)&off_1806FE008 || (*((_BYTE *)off_1806FE008 + 108) & 4) == 0 )
      return v8;
    v15 = 111;
LABEL_29:
    sub_1801FCE58(v14[12], v15, (__int64)&unk_180661490, v7);
  }
  return v8;
}
