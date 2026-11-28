/*
 * XREFs of sub_1803752A0 @ 0x1803752A0
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     sub_1800ABDEC @ 0x1800ABDEC (sub_1800ABDEC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801ECAA8 @ 0x1801ECAA8 (sub_1801ECAA8.c)
 *     sub_18023B1F0 @ 0x18023B1F0 (sub_18023B1F0.c)
 *     sub_18037681C @ 0x18037681C (sub_18037681C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803752A0(__int64 a1, __int64 a2, const WCHAR *a3)
{
  HRESULT v6; // ebx
  const WCHAR *v7; // rax
  DWORD LastError; // eax
  HMODULE v9; // rax
  __int64 v10; // r8
  __int64 (__fastcall *v11)(void *, __int64, const WCHAR *); // rbx
  __int64 v12; // rax
  HMODULE v13; // rax
  HMODULE hLibModule; // [rsp+30h] [rbp-38h] BYREF
  void *v16; // [rsp+38h] [rbp-30h] BYREF

  v6 = -2147467259;
  v7 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 568LL))(a1);
  if ( SetVolumeLabelW(v7, a3) )
  {
    if ( !sub_1800ABDEC(a1) )
      SHChangeNotify(0x20000, 5u, (LPCVOID)(a1 + 52), (LPCVOID)(a1 + 52));
    return 0;
  }
  else
  {
    hLibModule = 0LL;
    LastError = GetLastError();
    if ( LastError )
    {
      if ( LastError == 5 )
      {
        v6 = sub_18037681C();
        if ( !v6 )
        {
          v6 = sub_1801ECAA8(a2, &stru_180637A20, &stru_180635CB8, &v16);
          if ( v6 >= 0 )
          {
            v11 = *(__int64 (__fastcall **)(void *, __int64, const WCHAR *))(*(_QWORD *)v16 + 24LL);
            v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 568LL))(a1);
            v6 = v11(v16, v12, a3);
            if ( v6 == -2147024891 )
            {
              v13 = sub_18023B1F0(&hLibModule);
              ShellMessageBoxWrapW(v13, a2, 28684LL);
              v6 = 1;
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
          }
        }
      }
      else
      {
        switch ( LastError )
        {
          case 0x13u:
            v6 = 1;
            v9 = sub_18023B1F0(&hLibModule);
            v10 = 28685LL;
            break;
          case 0x9Au:
            v9 = sub_18023B1F0(&hLibModule);
            v10 = 4241LL;
            break;
          case 0x3EDu:
            v6 = 1;
            v9 = sub_18023B1F0(&hLibModule);
            v10 = 4243LL;
            break;
          default:
            v9 = sub_18023B1F0(&hLibModule);
            v10 = 28689LL;
            break;
        }
        ShellMessageBoxWrapW(v9, a2, v10);
      }
    }
    if ( hLibModule )
      FreeLibrary(hLibModule);
  }
  return (unsigned int)v6;
}
