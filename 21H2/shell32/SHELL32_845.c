/*
 * XREFs of SHELL32_845 @ 0x1801E2C50
 * Callers:
 *     sub_1801E528C @ 0x1801E528C (sub_1801E528C.c)
 *     sub_180261828 @ 0x180261828 (sub_180261828.c)
 *     sub_180263BB0 @ 0x180263BB0 (sub_180263BB0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_847 @ 0x1801E44A0 (SHELL32_847.c)
 *     SHELL32_814 @ 0x1801E4650 (SHELL32_814.c)
 *     sub_1801E4C3C @ 0x1801E4C3C (sub_1801E4C3C.c)
 *     sub_1801E4F78 @ 0x1801E4F78 (sub_1801E4F78.c)
 */

__int64 __fastcall SHELL32_845(
        int a1,
        int a2,
        PROPVARIANT *a3,
        int a4,
        PROPVARIANT *a5,
        PCNZWCH lpString1,
        __int64 a7,
        _QWORD *a8)
{
  int v8; // esi
  HRESULT v10; // ebx
  __int64 v11; // rcx
  _WORD *v12; // rdx
  __int64 v13; // r8
  char *v14; // r9
  __int16 v15; // ax
  _WORD *v16; // rax
  __int64 v20; // [rsp+68h] [rbp-98h] BYREF
  PROPVARIANT *propvarIn; // [rsp+70h] [rbp-90h]
  LPVOID ppv; // [rsp+78h] [rbp-88h] BYREF
  __int16 v23; // [rsp+80h] [rbp-80h] BYREF
  char *v24; // [rsp+88h] [rbp-78h]
  __int64 v25; // [rsp+98h] [rbp-68h] BYREF
  __int64 v26; // [rsp+A0h] [rbp-60h] BYREF
  char v27; // [rsp+B0h] [rbp-50h] BYREF

  v8 = a4;
  *a8 = 0LL;
  propvarIn = a3;
  v10 = CoCreateInstance(&stru_180627B10, 0LL, 1u, &stru_18064D578, &ppv);
  if ( v10 >= 0 )
  {
    if ( lpString1 && (unsigned int)sub_1801E4C3C(lpString1) )
    {
      v10 = sub_1801E4F78(propvarIn, 1024LL, (__int64)&v20, (__int64)&v25);
      if ( v10 >= 0 )
      {
        if ( a5->vt )
        {
          v10 = sub_1801E4F78(a5, v25, 0LL, 0LL);
        }
        else
        {
          v11 = v25;
          v10 = 0;
          if ( (unsigned __int64)(v25 - 1) > 0x7FFFFFFE )
            v10 = -2147024809;
          if ( v10 < 0 )
          {
            if ( v25 )
              *(_WORD *)v20 = 0;
          }
          else
          {
            v12 = (_WORD *)v20;
            if ( v25 )
            {
              v13 = 2147483646 - v25;
              v14 = (char *)L"+F" - v20;
              do
              {
                if ( !(v13 + v11) )
                  break;
                v15 = *(_WORD *)((char *)v12 + (_QWORD)v14);
                if ( !v15 )
                  break;
                *v12++ = v15;
                --v11;
              }
              while ( v11 );
            }
            v16 = v12 - 1;
            if ( v11 )
              v16 = v12;
            v10 = v11 == 0 ? 0x8007007A : 0;
            *v16 = 0;
          }
        }
        if ( v10 >= 0 )
        {
          v23 = 31;
          v24 = &v27;
          v10 = SHELL32_814(
                  a1,
                  0,
                  (unsigned int)&v23,
                  (_DWORD)lpString1,
                  (__int64)&pszStart,
                  0LL,
                  0LL,
                  0LL,
                  (__int64)ppv,
                  (__int64)&stru_180619E58,
                  (__int64)&v25);
          if ( v10 >= 0 )
          {
            v10 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, _QWORD, const IID *, _QWORD *))(*(_QWORD *)ppv + 120LL))(
                    ppv,
                    v25,
                    1LL,
                    0LL,
                    &stru_180619E58,
                    a8);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
          }
        }
      }
      v8 = a4;
    }
    if ( !*a8 )
    {
      v10 = SHELL32_814(
              a1,
              a2,
              (_DWORD)propvarIn,
              (_DWORD)lpString1,
              a7,
              0LL,
              0LL,
              0LL,
              (__int64)ppv,
              (__int64)&stru_180619E58,
              (__int64)&v25);
      if ( v10 >= 0 )
      {
        v10 = SHELL32_814(
                a1,
                v8,
                (_DWORD)a5,
                (_DWORD)lpString1,
                a7,
                0LL,
                0LL,
                0LL,
                (__int64)ppv,
                (__int64)&stru_180619E58,
                (__int64)&v26);
        if ( v10 >= 0 )
        {
          v10 = SHELL32_847(0, (unsigned int)&v25, 2, (_DWORD)ppv, (__int64)&stru_180619E58, (__int64)a8);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v10;
}
