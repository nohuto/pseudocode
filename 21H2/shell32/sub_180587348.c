/*
 * XREFs of sub_180587348 @ 0x180587348
 * Callers:
 *     sub_18041E800 @ 0x18041E800 (sub_18041E800.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180587348(unsigned int a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  HRESULT Instance; // eax
  int v7; // ebx
  LPVOID v8; // rbx
  int v9; // eax
  __int64 v10; // rbx
  __int64 v12; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h] BYREF
  LPVOID ppv[2]; // [rsp+50h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]

  ppv[0] = 0LL;
  *a5 = 0;
  sub_18001757C((__int64 *)ppv);
  Instance = CoCreateInstance(&stru_180629AB0, 0LL, 0x404u, &stru_180623550, ppv);
  v7 = Instance;
  if ( Instance >= 0 )
  {
    v13 = 0LL;
    v8 = ppv[0];
    sub_18001757C(&v13);
    v9 = (*(__int64 (__fastcall **)(LPVOID, void *, void *, __int64 *))(*(_QWORD *)v8 + 24LL))(
           v8,
           &unk_180678298,
           &unk_180679A08,
           &v13);
    v7 = v9;
    if ( v9 >= 0 )
    {
      v12 = 0LL;
      v10 = v13;
      sub_18001757C(&v12);
      v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 24LL))(v10, &v12);
      if ( v7 < 0
        || (v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, const WCHAR *, _DWORD, _DWORD *))(*(_QWORD *)v12 + 24LL))(
                   v12,
                   a1,
                   0LL,
                   &pszStart,
                   0,
                   a5),
            v7 < 0) )
      {
        if ( !*a5 )
          v7 = a1;
      }
      sub_18001757C(&v12);
    }
    else
    {
      sub_1800D1940((int)retaddr, 42, (int)"shell\\lib\\activationerror.cpp", v9);
    }
    sub_18001757C(&v13);
  }
  else
  {
    sub_1800D1940((int)retaddr, 39, (int)"shell\\lib\\activationerror.cpp", Instance);
  }
  sub_18001757C((__int64 *)ppv);
  return (unsigned int)v7;
}
