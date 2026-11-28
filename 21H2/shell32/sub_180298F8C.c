/*
 * XREFs of sub_180298F8C @ 0x180298F8C
 * Callers:
 *     sub_1803739B0 @ 0x1803739B0 (sub_1803739B0.c)
 *     sub_180373C30 @ 0x180373C30 (sub_180373C30.c)
 *     sub_1804B9560 @ 0x1804B9560 (sub_1804B9560.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023E7B0 @ 0x18023E7B0 (sub_18023E7B0.c)
 */

__int64 __fastcall sub_180298F8C(unsigned __int16 *a1, _WORD *a2, unsigned int a3, int a4)
{
  unsigned int v8; // ebx
  const wchar_t *v9; // r15
  unsigned __int16 v10; // ax
  unsigned __int16 v11; // ax
  WCHAR v13[264]; // [rsp+30h] [rbp-248h] BYREF

  v8 = 0;
  if ( !(*(unsigned int (__fastcall **)(unsigned __int16 *))(*(_QWORD *)a1 + 624LL))(a1) )
    goto LABEL_12;
  v9 = L"DefaultIcon";
  if ( !a4 )
    v9 = L"DefaultLabel";
  v10 = (unsigned __int16)CharUpperW((LPWSTR)a1[26]);
  if ( (int)sub_180093F10(
              (char *)v13,
              260LL,
              (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DriveIcons\\%c\\%s",
              v10,
              v9) >= 0 )
  {
    *a2 = 0;
    if ( a4 || (v8 = sub_18023E7B0(HKEY_CURRENT_USER, v13, 0LL, a2, a3)) == 0 )
    {
      v8 = sub_18023E7B0(HKEY_LOCAL_MACHINE, v13, 0LL, a2, a3);
      if ( !v8 )
      {
        v11 = (unsigned __int16)CharUpperW((LPWSTR)a1[26]);
        if ( (int)sub_180093F10(
                    (char *)v13,
                    260LL,
                    (const char *)L"Applications\\Explorer.exe\\Drives\\%c\\%s",
                    v11,
                    v9) >= 0 )
          v8 = sub_18023E7B0(HKEY_CLASSES_ROOT, v13, 0LL, a2, a3);
      }
    }
  }
  if ( v8 )
    v8 &= -(*a2 != 0);
  else
LABEL_12:
    *a2 = 0;
  return v8;
}
