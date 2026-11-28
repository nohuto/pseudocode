/*
 * XREFs of sub_1802D02A0 @ 0x1802D02A0
 * Callers:
 *     sub_1800A3500 @ 0x1800A3500 (sub_1800A3500.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180081788 @ 0x180081788 (sub_180081788.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_1802D02A0()
{
  unsigned int v0; // edi
  int (__fastcall *v1)(LPVOID, __int64, __int64 *); // rbx
  LPVOID pv[2]; // [rsp+60h] [rbp+7h] BYREF
  __int128 v4; // [rsp+70h] [rbp+17h] BYREF
  int v5; // [rsp+80h] [rbp+27h]
  LPVOID ppv; // [rsp+90h] [rbp+37h] BYREF
  HANDLE hObject; // [rsp+98h] [rbp+3Fh] BYREF
  __int64 v8; // [rsp+A0h] [rbp+47h] BYREF

  v0 = 0;
  if ( CoCreateInstance(&stru_180626C18, 0LL, 1u, &stru_180658B88, &ppv) >= 0 )
  {
    v8 = 0LL;
    v1 = *(int (__fastcall **)(LPVOID, __int64, __int64 *))(*(_QWORD *)ppv + 80LL);
    sub_18001757C(&v8);
    if ( v1(ppv, 501LL, &v8) >= 0 )
    {
      v4 = xmmword_180626208;
      v5 = 2;
      if ( (int)sub_180081788(&v8, &v4, (LARGE_INTEGER *)pv) >= 0 )
      {
        if ( (unsigned int)LogonUserExExW(pv[0], L".", &pszStart, 3LL, 0, 0LL, &hObject, 0LL, 0LL, 0LL, 0LL) )
        {
          v0 = 1;
          CloseHandle(hObject);
        }
        CoTaskMemFree(pv[0]);
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    sub_18001757C(&v8);
  }
  return v0;
}
