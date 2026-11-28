/*
 * XREFs of sub_180375140 @ 0x180375140
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802374E0 @ 0x1802374E0 (sub_1802374E0.c)
 */

__int64 __fastcall sub_180375140(unsigned __int16 *a1, __int64 a2, BYTE *a3)
{
  const void *v6; // rdi
  unsigned __int16 v7; // ax
  int v8; // ebx
  _WORD v10[264]; // [rsp+20h] [rbp-448h] BYREF
  WCHAR v11[264]; // [rsp+230h] [rbp-238h] BYREF

  if ( !(*(unsigned int (__fastcall **)(unsigned __int16 *))(*(_QWORD *)a1 + 368LL))(a1)
    && (*(unsigned int (__fastcall **)(unsigned __int16 *))(*(_QWORD *)a1 + 488LL))(a1)
    || !(*(unsigned int (__fastcall **)(unsigned __int16 *))(*(_QWORD *)a1 + 624LL))(a1)
    || (*(unsigned int (__fastcall **)(unsigned __int16 *, _WORD *, __int64))(*(_QWORD *)a1 + 584LL))(a1, v10, 260LL)
    && v10[0] )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(unsigned __int16 *, __int64, BYTE *))(*(_QWORD *)a1 + 128LL))(
                           a1,
                           a2,
                           a3);
  }
  else
  {
    v6 = a1 + 26;
    v7 = (unsigned __int16)CharUpperW((LPWSTR)a1[26]);
    v8 = sub_180093F10(
           (char *)v11,
           260LL,
           (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DriveIcons\\%c\\DefaultLabel",
           v7);
    if ( v8 >= 0 )
    {
      v8 = sub_1802374E0(HKEY_CURRENT_USER, v11, 0LL, a3);
      if ( v8 >= 0 )
        SHChangeNotify(0x20000, 5u, v6, v6);
    }
  }
  return (unsigned int)v8;
}
