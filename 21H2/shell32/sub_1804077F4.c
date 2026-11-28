/*
 * XREFs of sub_1804077F4 @ 0x1804077F4
 * Callers:
 *     sub_180401A90 @ 0x180401A90 (sub_180401A90.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803FC48C @ 0x1803FC48C (sub_1803FC48C.c)
 *     sub_1803FD0E0 @ 0x1803FD0E0 (sub_1803FD0E0.c)
 *     sub_1803FD408 @ 0x1803FD408 (sub_1803FD408.c)
 *     sub_1804002D4 @ 0x1804002D4 (sub_1804002D4.c)
 *     sub_180403FEC @ 0x180403FEC (sub_180403FEC.c)
 *     sub_180407048 @ 0x180407048 (sub_180407048.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_1804077F4(RTL_SRWLOCK *a1, HSTRING a2, char a3, _BYTE *a4)
{
  PCWSTR StringRawBuffer; // r12
  int v7; // ebx
  int v8; // r14d
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, HSTRING *); // rdi
  bool v11; // di
  PCWSTR v12; // rsi
  __int64 v13; // rcx
  const WCHAR *v14; // rcx
  const WCHAR *v15; // r8
  const WCHAR *v16; // rcx
  __int64 v19; // [rsp+38h] [rbp-41h] BYREF
  PCWSTR v20; // [rsp+40h] [rbp-39h] BYREF
  HSTRING string; // [rsp+48h] [rbp-31h] BYREF
  __int64 v22; // [rsp+50h] [rbp-29h] BYREF
  __int64 v23; // [rsp+58h] [rbp-21h] BYREF
  __int64 v24; // [rsp+60h] [rbp-19h] BYREF
  LPCWCH lpString2; // [rsp+68h] [rbp-11h] BYREF
  __int64 v26; // [rsp+70h] [rbp-9h]
  __int64 v27; // [rsp+78h] [rbp-1h]
  __int64 v28; // [rsp+80h] [rbp+7h] BYREF
  __int64 v29; // [rsp+88h] [rbp+Fh]
  __int64 v30; // [rsp+90h] [rbp+17h]

  *a4 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v7 = 0;
  v8 = (int)a1[32].Ptr - 1;
  do
  {
    if ( v8 < 0 )
      break;
    v19 = 0LL;
    v7 = sub_1804002D4(&a1[31].Ptr, v8, &v19);
    if ( v7 >= 0 )
    {
      v24 = 0LL;
      if ( (int)sub_1803FD408(&v19, &v24) < 0 )
      {
        v7 = 0;
        sub_180403FEC(&a1[31].Ptr, v8);
      }
      else
      {
        string = 0LL;
        v9 = v24;
        v10 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v24 + 56LL);
        WindowsDeleteString(0LL);
        string = 0LL;
        v7 = v10(v9, &string);
        if ( v7 >= 0 )
        {
          v11 = 0;
          v12 = WindowsGetStringRawBuffer(string, 0LL);
          if ( a3 )
          {
            lpString2 = 0LL;
            v26 = 0LL;
            v27 = 0LL;
            v28 = 0LL;
            v29 = 0LL;
            v30 = 0LL;
            sub_180055200((__int64)&v28);
            v29 = -1LL;
            v30 = -1LL;
            sub_180055200((__int64)&lpString2);
            v26 = -1LL;
            v27 = -1LL;
            v7 = sub_180407048(v13, (__int64)v12, &lpString2, &v28);
            if ( v7 >= 0 )
            {
              v14 = &pszStart;
              if ( StringRawBuffer )
                v14 = StringRawBuffer;
              v11 = CompareStringOrdinal(v14, -1, lpString2, -1, 1) == 2;
            }
            sub_180055200((__int64)&v28);
            sub_180055200((__int64)&lpString2);
          }
          else
          {
            v15 = &pszStart;
            if ( v12 )
              v15 = v12;
            v16 = &pszStart;
            if ( StringRawBuffer )
              v16 = StringRawBuffer;
            v11 = CompareStringOrdinal(v16, -1, v15, -1, 1) == 2;
          }
          if ( v7 >= 0 && v11 )
          {
            v23 = 0LL;
            sub_18001757C(&v23);
            v7 = (**(__int64 (__fastcall ***)(__int64, __int128 *, __int64 *))v24)(v24, &xmmword_1806636A8, &v23);
            if ( v7 >= 0 )
            {
              v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 24LL))(v23);
              if ( v7 >= 0 )
              {
                v22 = 0LL;
                v20 = WindowsGetStringRawBuffer(string, 0LL);
                sub_18001757C(&v22);
                v7 = sub_1803FD0E0(&v22, &v20);
                if ( v7 >= 0 )
                {
                  *a4 = 1;
                  sub_1803FC48C(a1 + 28, -(__int64)(a1 != 0LL) & (unsigned __int64)&a1[4], v22);
                }
                sub_18001757C(&v22);
              }
            }
            sub_18001757C(&v23);
          }
        }
        WindowsDeleteString(string);
      }
      sub_18001757C(&v24);
    }
    if ( v19 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    --v8;
  }
  while ( v7 >= 0 );
  return (unsigned int)v7;
}
