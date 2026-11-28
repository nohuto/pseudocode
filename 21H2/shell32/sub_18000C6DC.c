/*
 * XREFs of sub_18000C6DC @ 0x18000C6DC
 * Callers:
 *     sub_18000C498 @ 0x18000C498 (sub_18000C498.c)
 * Callees:
 *     sub_180078F44 @ 0x180078F44 (sub_180078F44.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000C6DC(__int64 a1, int a2)
{
  HRESULT v4; // ebx
  int v6; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-20h] BYREF
  _DWORD v9[2]; // [rsp+48h] [rbp-18h] BYREF

  v4 = CoCreateInstance(&stru_180625DD0, 0LL, 1u, &stru_180618290, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64 *))(*(_QWORD *)ppv + 32LL))(ppv, a1, &v7);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, 0LL, 0LL, 0LL);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v7 + 144LL))(v7, v9);
        if ( v4 >= 0 )
        {
          if ( v9[0] < a2 || v9[1] < a2 )
          {
            v6 = 48;
            sub_180078F44(0LL, &v6);
            v4 = -2147467259;
            if ( a2 <= v6 )
              v4 = 0;
          }
          else
          {
            v4 = 0;
          }
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
