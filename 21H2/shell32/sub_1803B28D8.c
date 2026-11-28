/*
 * XREFs of sub_1803B28D8 @ 0x1803B28D8
 * Callers:
 *     sub_18038BEFC @ 0x18038BEFC (sub_18038BEFC.c)
 *     sub_1803B2C5C @ 0x1803B2C5C (sub_1803B2C5C.c)
 * Callees:
 *     sub_1800B75B8 @ 0x1800B75B8 (sub_1800B75B8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18038AB38 @ 0x18038AB38 (sub_18038AB38.c)
 *     sub_1803B4B8C @ 0x1803B4B8C (sub_1803B4B8C.c)
 *     sub_1803B4C9C @ 0x1803B4C9C (sub_1803B4C9C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803B28D8(LPCWCH lpString2, LPCWCH a2, __int64 a3, _QWORD *a4)
{
  unsigned int v8; // edi
  HRESULT v9; // ebx
  char v10; // si
  LPCWCH lpString1; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v15; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v18; // [rsp+70h] [rbp-90h] BYREF
  void *v19; // [rsp+78h] [rbp-88h] BYREF
  WCHAR String2[16]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR String1[264]; // [rsp+A0h] [rbp-60h] BYREF

  v8 = 0;
  *a4 = 0LL;
  v9 = CoCreateInstance(&stru_180625D80, 0LL, 1u, &stru_180661410, &ppv);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, _QWORD, _QWORD, _DWORD, __int64 *))(*(_QWORD *)ppv + 40LL))(
           ppv,
           L"ShellPublishing",
           0LL,
           0LL,
           0,
           &v15);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 24LL))(v15, &v18);
      if ( v9 >= 0 )
      {
        v19 = 0LL;
        v9 = -2147467259;
        v10 = 0;
        do
        {
          if ( v8 >= v18 )
            break;
          if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v15 + 32LL))(
                 v15,
                 v8,
                 &unk_180661400,
                 &v14) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)v14 + 48LL))(v14, String2, 16LL) >= 0
              && (!a2
               || (*(int (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)v14 + 32LL))(v14, String1, 260LL) >= 0
               && CompareStringOrdinal(String1, -1, a2, -1, 1) != 2)
              && (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v14 + 56LL))(v14, &pv) >= 0 )
            {
              if ( (int)sub_1803B4B8C(String2, 0LL, (__int64)&v13) >= 0 )
              {
                if ( (int)sub_1803B4C9C(v13, &lpString1) >= 0 )
                {
                  if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
                  {
                    v10 = sub_18038AB38((__int64)&v19, (int (__fastcall ***)(_QWORD, const IID *, __int64 *))v13);
                    if ( v10 )
                      v9 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v13)(v13, a3, a4);
                  }
                  CoTaskMemFree((LPVOID)lpString1);
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
              }
              CoTaskMemFree(pv);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          }
          ++v8;
        }
        while ( !v10 );
        if ( v19 )
          sub_1800B75B8(&v19);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v9;
}
