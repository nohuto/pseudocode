/*
 * XREFs of sub_18044B288 @ 0x18044B288
 * Callers:
 *     sub_18044AF30 @ 0x18044AF30 (sub_18044AF30.c)
 *     sub_18044B11C @ 0x18044B11C (sub_18044B11C.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EC204 @ 0x1801EC204 (sub_1801EC204.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_18044B024 @ 0x18044B024 (sub_18044B024.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall sub_18044B288(const WCHAR *a1)
{
  BOOL v2; // ebx
  int v3; // eax
  int v5; // [rsp+20h] [rbp-298h] BYREF
  __int64 v6; // [rsp+28h] [rbp-290h] BYREF
  _BYTE v7[624]; // [rsp+30h] [rbp-288h] BYREF

  v2 = 0;
  if ( *((_DWORD *)a1 + 6) )
    goto LABEL_12;
  v6 = 0LL;
  if ( (int)STORAGE_CEnumFiles_CreateInstance(0LL, &unk_180627D58, &v6) >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *, _BYTE *))(*(_QWORD *)v6 + 32LL))(
           v6,
           (unsigned int *)a1 + 1,
           v7);
    v2 = v3 != -2147024875 && v3 != -2147024809 || !(unsigned int)sub_18044B024(a1 + 2);
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
      sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 0xBu, (__int64)&unk_18066C978, v2);
  }
  sub_1800056F0(&v6);
  if ( !v2 )
  {
LABEL_12:
    v5 = 0;
    LODWORD(v6) = 0;
    sub_1801EC204(*(unsigned int *)a1, (__int64)&v5, (__int64)&v6);
    v2 = v5 || (_DWORD)v6;
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
      sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 0xCu, (__int64)&unk_18066C978, v2);
  }
  return v2;
}
