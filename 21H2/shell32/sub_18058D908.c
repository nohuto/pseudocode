/*
 * XREFs of sub_18058D908 @ 0x18058D908
 * Callers:
 *     sub_18058D80C @ 0x18058D80C (sub_18058D80C.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_825 @ 0x180212D50 (SHELL32_825.c)
 */

__int64 __fastcall sub_18058D908(_QWORD *a1)
{
  int v2; // ebx
  unsigned int v3; // edi
  wchar_t **v4; // rsi
  unsigned int v5; // esi
  _QWORD *v6; // rdi
  LPVOID ppv; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v9; // [rsp+68h] [rbp-98h]
  char *v10; // [rsp+70h] [rbp-90h]
  _BYTE v11[160]; // [rsp+80h] [rbp-80h] BYREF
  char v12[16]; // [rsp+120h] [rbp+20h] BYREF

  *a1 = 0LL;
  v2 = CoCreateInstance(&stru_180679F50, 0LL, 1u, &stru_180679F40, &ppv);
  if ( v2 >= 0 )
  {
    memset(v11, 0, 0x98uLL);
    v3 = 0;
    v4 = off_180601A10;
    while ( v2 >= 0 )
    {
      v2 = sub_180093F10(v12, 8LL, (const char *)L"%s%s", L"*", *v4);
      if ( v2 >= 0 )
      {
        v9 = 31;
        v10 = v12;
        v2 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, __int64))(*(_QWORD *)ppv + 40LL))(
               ppv,
               L"System.FileName",
               11LL);
      }
      ++v3;
      ++v4;
      if ( v3 >= 0x13 )
      {
        if ( v2 >= 0 )
          v2 = SHELL32_825(1u, (__int64)v11, 0x13u, (__int64)&stru_180619E58, a1);
        break;
      }
    }
    v5 = 0;
    v6 = v11;
    do
    {
      if ( *v6 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 16LL))(*v6);
      ++v5;
      ++v6;
    }
    while ( v5 < 0x13 );
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v2;
}
