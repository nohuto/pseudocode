/*
 * XREFs of sub_180372270 @ 0x180372270
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802170A4 @ 0x1802170A4 (sub_1802170A4.c)
 */

__int64 __fastcall sub_180372270(__int64 a1, int a2, __int64 a3, const WCHAR *a4)
{
  HRESULT v4; // ebx
  int v6; // ebp
  __int64 v7; // rdi
  const wchar_t *v8; // rdx
  OLECHAR *v9; // rsi
  LPVOID ppv; // [rsp+30h] [rbp-38h] BYREF
  int v12; // [rsp+38h] [rbp-30h] BYREF
  __int64 v13; // [rsp+40h] [rbp-28h]

  v4 = 0;
  if ( a2 == 3 )
  {
    v6 = 0;
    v7 = 0LL;
    do
    {
      if ( v6 || (unsigned int)v7 >= 0xA )
        break;
      if ( CompareStringW(0x7Fu, 0, a4, -1, (&off_1805F9A30)[3 * v7], -1) == 2 )
      {
        v8 = (&off_1805F9A30)[3 * v7 + 1];
        v6 = 1;
        v12 = 0;
        v13 = 0LL;
        sub_1802170A4((__int64)&v12, v8);
        WinSqmAddToStream(0LL, 911LL, 1LL, &v12);
        v4 = CoCreateInstance(&stru_18065F8A0, 0LL, 1u, &stru_180627AD8, &ppv);
        if ( v4 >= 0 )
        {
          v9 = SysAllocString(*(&off_1805F9A30 + 3 * v7 + 1));
          if ( v9 )
          {
            v4 = (*(__int64 (__fastcall **)(LPVOID, OLECHAR *))(*(_QWORD *)ppv + 24LL))(ppv, v9);
            SysFreeString(v9);
          }
          else
          {
            v4 = -2147024882;
          }
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
      v7 = (unsigned int)(v7 + 1);
    }
    while ( v4 >= 0 );
  }
  return (unsigned int)v4;
}
