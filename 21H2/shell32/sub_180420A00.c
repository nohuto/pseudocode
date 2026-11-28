/*
 * XREFs of sub_180420A00 @ 0x180420A00
 * Callers:
 *     sub_180421AE8 @ 0x180421AE8 (sub_180421AE8.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180020794 @ 0x180020794 (sub_180020794.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180205848 @ 0x180205848 (sub_180205848.c)
 *     sub_180579160 @ 0x180579160 (sub_180579160.c)
 *     sub_1805793D8 @ 0x1805793D8 (sub_1805793D8.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall sub_180420A00(__int64 a1, __int64 a2, const WCHAR *a3, _QWORD *a4)
{
  int v7; // ebx
  int v8; // eax
  HANDLE CurrentProcess; // rax
  char *v10; // rcx
  HANDLE v11; // rbx
  __int64 (__fastcall *v12)(HANDLE, void *, __int64 *); // rsi
  unsigned int v14; // [rsp+50h] [rbp-49h]
  __int64 v15; // [rsp+58h] [rbp-41h] BYREF
  HANDLE TokenHandle; // [rsp+60h] [rbp-39h] BYREF
  __int64 v17; // [rsp+68h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-29h]
  LPCWCH lpString1[2]; // [rsp+80h] [rbp-19h] BYREF
  __int64 v20; // [rsp+90h] [rbp-9h]
  PCWSTR packageFamilyName; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+Fh]
  __int64 v23; // [rsp+B0h] [rbp+17h]

  *a4 = 0LL;
  v15 = a1;
  if ( a1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  packageFamilyName = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  sub_180055200((__int64)&packageFamilyName);
  v22 = -1LL;
  v23 = -1LL;
  *(_OWORD *)lpString1 = xmmword_1806266B8;
  LODWORD(v20) = 17;
  v7 = sub_180205848(&v15, (__int128 *)lpString1, &packageFamilyName);
  if ( v7 >= 0 )
  {
    lpString1[0] = 0LL;
    lpString1[1] = 0LL;
    v20 = 0LL;
    sub_180055200((__int64)lpString1);
    lpString1[1] = (LPCWCH)-1LL;
    v20 = -1LL;
    v7 = sub_1805793D8(packageFamilyName);
    if ( v7 >= 0 )
    {
      pv = 0LL;
      v7 = sub_180579160(lpString1[0]);
      if ( v7 >= 0 )
      {
        v8 = CompareStringEx(&pszStart, 1u, a3, -1, L"ms-appdata", -1, 0LL, 0LL, 0LL);
        TokenHandle = 0LL;
        if ( v8 == 2 )
        {
          CurrentProcess = GetCurrentProcess();
          if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) || (v7 = sub_1800B4744(), v7 >= 0) )
            v7 = urlmon_504(a2, pv, v14, sub_180248790, TokenHandle, a4);
          v10 = (char *)TokenHandle;
          TokenHandle = 0LL;
          if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
            CloseHandle(v10);
        }
        else
        {
          sub_18001757C((__int64 *)&TokenHandle);
          v7 = CoCreateInstance(&stru_18062B360, 0LL, 1u, &stru_18062B350, &TokenHandle);
          if ( v7 >= 0 )
          {
            v7 = (*(__int64 (__fastcall **)(HANDLE, LPCWCH))(*(_QWORD *)TokenHandle + 40LL))(TokenHandle, lpString1[0]);
            if ( v7 >= 0 )
            {
              v17 = 0LL;
              v11 = TokenHandle;
              v12 = *(__int64 (__fastcall **)(HANDLE, void *, __int64 *))(*(_QWORD *)TokenHandle + 56LL);
              sub_18001757C(&v17);
              v7 = v12(v11, &unk_18062B370, &v17);
              if ( v7 >= 0 )
                v7 = urlmon_503(a2, v17, pv, v14, a4);
              sub_18001757C(&v17);
            }
          }
          sub_18001757C((__int64 *)&TokenHandle);
        }
      }
      CoTaskMemFree(pv);
    }
    sub_180055200((__int64)lpString1);
  }
  sub_180055200((__int64)&packageFamilyName);
  sub_180020794(&v15);
  return (unsigned int)v7;
}
