/*
 * XREFs of sub_1803B9418 @ 0x1803B9418
 * Callers:
 *     sub_1803B9E34 @ 0x1803B9E34 (sub_1803B9E34.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1801FD058 @ 0x1801FD058 (sub_1801FD058.c)
 *     sub_180228448 @ 0x180228448 (sub_180228448.c)
 *     sub_1803B54F4 @ 0x1803B54F4 (sub_1803B54F4.c)
 */

bool __fastcall sub_1803B9418(__int64 a1, __int64 a2, __int64 a3)
{
  bool v5; // bl
  int v6; // eax
  _UNKNOWN **v7; // rcx
  __int64 v8; // rcx
  const wchar_t *v9; // r9
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0;
  if ( (unsigned int)sub_180228448(a3) )
    goto LABEL_7;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 32LL))(a3, &v11);
  if ( v6 >= 0 )
  {
    v5 = (unsigned int)sub_1803B54F4(a2, 0, v11, 0LL) == 0;
    (*(void (**)(void))(*(_QWORD *)v11 + 16LL))();
LABEL_7:
    v7 = (_UNKNOWN **)off_1806FE008;
    goto LABEL_8;
  }
  v7 = (_UNKNOWN **)off_1806FE008;
  if ( off_1806FE008 == (_UNKNOWN *)&off_1806FE008 )
    return v5;
  if ( (*((_BYTE *)off_1806FE008 + 108) & 2) != 0 )
  {
    sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x28u, (__int64)&unk_180661490, v6);
    goto LABEL_7;
  }
LABEL_8:
  if ( v7 != &off_1806FE008 && (*((_BYTE *)v7 + 108) & 1) != 0 )
  {
    v8 = (__int64)v7[12];
    v9 = L"Yes";
    if ( !v5 )
      v9 = L"No";
    sub_1801FD058(v8, 0x29u, (__int64)&unk_180661490, v9);
  }
  return v5;
}
