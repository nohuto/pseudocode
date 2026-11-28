/*
 * XREFs of sub_18036C430 @ 0x18036C430
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     sub_1800BB62C @ 0x1800BB62C (sub_1800BB62C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_18020E070 @ 0x18020E070 (sub_18020E070.c)
 *     sub_1802C0D0C @ 0x1802C0D0C (sub_1802C0D0C.c)
 *     sub_18036CD40 @ 0x18036CD40 (sub_18036CD40.c)
 *     sub_18036F74C @ 0x18036F74C (sub_18036F74C.c)
 *     sub_1803708C0 @ 0x1803708C0 (sub_1803708C0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18036C430(char *lpMem, PCWSTR pszName, __int64 a3)
{
  int v3; // ebp
  const WCHAR *v4; // rsi
  int Instance; // ebx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rax
  int v10; // eax
  _QWORD *v11; // rcx
  unsigned __int16 v12; // dx
  signed int LastError; // eax
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-40h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-38h] BYREF
  __int64 v17; // [rsp+48h] [rbp-30h] BYREF

  v3 = a3;
  v4 = pszName;
  Instance = sub_18036F74C(lpMem, pszName, a3, &hKey);
  if ( Instance >= 0 )
  {
    Instance = SHParseDisplayName(v4, 0LL, &ppidl, 0, 0LL);
    if ( Instance < 0 )
    {
LABEL_26:
      RegCloseKey(hKey);
      return (unsigned int)Instance;
    }
    v17 = 0LL;
    Instance = sub_1800BB62C(ppidl, v7, (int)&stru_180620D60, &v17);
    if ( Instance < 0 )
      goto LABEL_25;
    Instance = CoCreateInstance(&stru_18061F3B8, 0LL, 3u, &stru_18061F440, (LPVOID *)lpMem + 23);
    if ( Instance < 0 )
      goto LABEL_25;
    Instance = sub_18020E070(
                 *((__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))lpMem + 23),
                 0LL,
                 v17,
                 (__int64)hKey);
    if ( Instance < 0 )
      goto LABEL_25;
    if ( v3 == 2 || (v3 & 0x4030) != 0 )
      v4 = 0LL;
    Instance = sub_1803708C0(v4, v8, lpMem + 192);
    if ( Instance < 0 )
    {
LABEL_25:
      CoTaskMemFree(ppidl);
      sub_1800056F0(&v17);
      goto LABEL_26;
    }
    if ( !qword_180706C48 )
      sub_1802C0D0C();
    sub_18005844C((_RTL_RUN_ONCE *)&stru_1807034B0);
    if ( qword_180706C48 )
    {
      v9 = *(_QWORD *)qword_180706C48;
      if ( *((_DWORD *)lpMem + 52) )
      {
        v10 = (*(__int64 (**)(void))(v9 + 24))();
        v11 = off_1806FE008;
        if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
        {
          v12 = 14;
LABEL_20:
          sub_1801FCE58(v11[2], v12, (__int64)"~", v10);
        }
      }
      else
      {
        v10 = (*(__int64 (**)(void))(v9 + 32))();
        v11 = off_1806FE008;
        if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
        {
          v12 = 15;
          goto LABEL_20;
        }
      }
    }
    LeaveCriticalSection(&stru_1807034B0);
    _InterlockedIncrement((volatile signed __int32 *)lpMem + 2);
    if ( !SHCreateThread(sub_18036C6A0, lpMem, 0x2Au, 0LL) )
    {
      LastError = GetLastError();
      Instance = LastError;
      if ( LastError > 0 )
        Instance = (unsigned __int16)LastError | 0x80070000;
      sub_18036CD40(lpMem);
    }
    goto LABEL_25;
  }
  return (unsigned int)Instance;
}
