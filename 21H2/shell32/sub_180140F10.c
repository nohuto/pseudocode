/*
 * XREFs of sub_180140F10 @ 0x180140F10
 * Callers:
 *     sub_180140EC8 @ 0x180140EC8 (sub_180140EC8.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121FF8 @ 0x180121FF8 (sub_180121FF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180140F10(_BYTE *a1)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  int v5; // edx
  int v7; // [rsp+30h] [rbp-20h] BYREF
  int v8; // [rsp+34h] [rbp-1Ch] BYREF
  __int64 v9; // [rsp+38h] [rbp-18h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+8h]

  *a1 = 0;
  ppv = 0LL;
  v2 = CoCreateInstance(&stru_18062C518, 0LL, 0x17u, &stru_18062B3E0, &ppv);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v9 = 0LL;
    v4 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 48LL))(ppv, &v9);
    v3 = v4;
    if ( v4 >= 0 )
    {
      v7 = 0;
      v8 = 0;
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, int *, int *))(*(_QWORD *)v9 + 32LL))(v9, 4LL, &v7, &v8);
      v3 = v4;
      if ( v4 >= 0 )
      {
        if ( v7 )
          *a1 = 1;
        v3 = 0;
        goto LABEL_11;
      }
      v5 = 21;
    }
    else
    {
      v5 = 18;
    }
    sub_1800D1940(
      (int)retaddr,
      v5,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\DesktopSpotlightCommonHelpers.h",
      v4);
LABEL_11:
    sub_180121FF8(&v9);
    goto LABEL_12;
  }
  sub_1800D1940((int)retaddr, 16, (int)"onecoreuap\\internal\\shell\\inc\\private\\DesktopSpotlightCommonHelpers.h", v2);
LABEL_12:
  sub_180121FF8((__int64 *)&ppv);
  return v3;
}
