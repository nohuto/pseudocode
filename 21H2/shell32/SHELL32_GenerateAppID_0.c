/*
 * XREFs of SHELL32_GenerateAppID_0 @ 0x18028C12C
 * Callers:
 *     sub_18002E80C @ 0x18002E80C (sub_18002E80C.c)
 *     SHELL32_GenerateAppID @ 0x1802CC0B0 (SHELL32_GenerateAppID.c)
 *     sub_1803CEE1C @ 0x1803CEE1C (sub_1803CEE1C.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SHELL32_GenerateAppID_0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  HRESULT v8; // eax
  unsigned int v9; // ebx
  int v10; // edx
  LPVOID ppv; // [rsp+30h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  *a4 = 0LL;
  ppv = 0LL;
  sub_18001757C((__int64 *)&ppv);
  v8 = CoCreateInstance(&stru_18061AF48, 0LL, 3u, &stru_18061AF58, &ppv);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 244;
LABEL_5:
    sub_1800D1940((int)retaddr, v10, (int)"shell\\shell32\\appresolverexports.cpp", v8);
    goto LABEL_6;
  }
  v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, __int64, _QWORD *))(*(_QWORD *)ppv + 24LL))(
         ppv,
         a1,
         a2,
         a3,
         a4);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 245;
    goto LABEL_5;
  }
LABEL_6:
  sub_18001757C((__int64 *)&ppv);
  return v9;
}
