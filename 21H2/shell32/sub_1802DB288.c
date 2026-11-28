/*
 * XREFs of sub_1802DB288 @ 0x1802DB288
 * Callers:
 *     sub_180033F20 @ 0x180033F20 (sub_180033F20.c)
 * Callees:
 *     SHELL32_850 @ 0x180080310 (SHELL32_850.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802DB5D8 @ 0x1802DB5D8 (sub_1802DB5D8.c)
 */

__int64 __fastcall sub_1802DB288(LPCWCH lpString1, int a2, _OWORD *a3)
{
  HRESULT v5; // ebx
  WCHAR *v6; // rdi
  unsigned int v7; // esi
  int v8; // r15d
  __int64 v9; // r14
  char v10; // al
  int v11; // eax
  WCHAR *v14; // [rsp+38h] [rbp-38h] BYREF
  PWSTR ppszPath; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  __int64 v18; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v19; // [rsp+60h] [rbp-10h] BYREF

  v5 = SHCoCreateInstance_0(0LL, &stru_180625C40, 0LL, &stru_18061D4C0, &ppv);
  if ( v5 < 0 )
    return (unsigned int)v5;
  v5 = (*(__int64 (__fastcall **)(void *, LPVOID *, unsigned int *))(*(_QWORD *)ppv + 40LL))(ppv, &pv, &v19);
  if ( v5 < 0 )
    goto LABEL_23;
  v6 = 0LL;
  v5 = -2147024893;
  v7 = 0;
  v8 = 1;
  while ( v7 < v19 )
  {
    ppszPath = 0LL;
    v9 = 16LL * v7;
    if ( SHGetKnownFolderPath_0((const KNOWNFOLDERID *const)((char *)pv + v9), 0x4000u, 0LL, &ppszPath) >= 0 )
    {
      v10 = SHELL32_850(ppszPath, lpString1);
      if ( a2 )
      {
        v11 = v10 & 2;
        goto LABEL_12;
      }
      if ( (v10 & 0xA) != 0 && (!v6 || (SHELL32_850(v6, ppszPath) & 8) != 0) )
        goto LABEL_13;
      v11 = 0;
LABEL_12:
      if ( v11 )
      {
LABEL_13:
        if ( (*(int (__fastcall **)(void *, char *, __int64 *))(*(_QWORD *)ppv + 48LL))(ppv, (char *)pv + v9, &v18) >= 0 )
        {
          if ( (unsigned int)sub_1802DB5D8(v18, &v14) )
          {
            v5 = 0;
            *a3 = *(_OWORD *)((char *)pv + v9);
            CoTaskMemFree(v6);
            v6 = v14;
          }
          if ( v5 >= 0 || a2 )
            v8 = 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        }
      }
      CoTaskMemFree(ppszPath);
    }
    ++v7;
    if ( !v8 )
      break;
  }
  CoTaskMemFree(v6);
  CoTaskMemFree(pv);
LABEL_23:
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  return (unsigned int)v5;
}
