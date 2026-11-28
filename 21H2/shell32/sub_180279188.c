/*
 * XREFs of sub_180279188 @ 0x180279188
 * Callers:
 *     DllInstall @ 0x18027B8C0 (DllInstall.c)
 * Callees:
 *     sub_18008AEDC @ 0x18008AEDC (sub_18008AEDC.c)
 *     SHELL32_757 @ 0x180107810 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023EA2C @ 0x18023EA2C (sub_18023EA2C.c)
 */

__int64 __fastcall sub_180279188(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int v3; // ebx
  KNOWNFOLDERID **v4; // rdi
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v6; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID Src; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v8; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v9; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v10[8]; // [rsp+68h] [rbp-98h] BYREF
  WCHAR String2[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR String1[264]; // [rsp+280h] [rbp+180h] BYREF

  result = sub_18023EA2C(a1, a2, (void **)&v6);
  if ( (int)result >= 0 )
  {
    if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v6 + 32LL))(
            v6,
            0LL,
            64LL,
            &v9) )
    {
      while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *))(*(_QWORD *)v9 + 24LL))(
                 v9,
                 1LL,
                 &pv,
                 v10) )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, LPVOID *, const IID *, _QWORD, __int64 *))(*(_QWORD *)v6 + 80LL))(
               v6,
               0LL,
               1LL,
               &pv,
               &stru_180620D80,
               0LL,
               &v8) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v8 + 32LL))(v8, &Src) >= 0 )
          {
            if ( (int)sub_18008AEDC((ITEMIDLIST *)Src, 0x8000u, String2, 0x104u, 0LL) >= 0 )
            {
              v3 = 0;
              v4 = &off_1805F7EF0;
              while ( (int)SHGetFolderPathEx_0(*v4, 0x4000LL, 0LL, String1, 260) < 0 || lstrcmpiW(String1, String2) )
              {
                ++v3;
                ++v4;
                if ( v3 >= 4 )
                  goto LABEL_14;
              }
              if ( (int)SHELL32_757(v6, (__int64)pv, 0x8000LL, String2, 0x104u) >= 0 )
              {
                CoTaskMemFree(pv);
                pv = 0LL;
                DeleteFileW(String2);
              }
            }
LABEL_14:
            CoTaskMemFree(Src);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return result;
}
