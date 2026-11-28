/*
 * XREFs of sub_1803DE9D0 @ 0x1803DE9D0
 * Callers:
 *     sub_1803DF238 @ 0x1803DF238 (sub_1803DF238.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803DE9D0(__int64 a1)
{
  __int64 result; // rax
  LPVOID *ppv; // rbx
  LPVOID v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int128 v7; // [rsp+40h] [rbp-228h] BYREF
  WCHAR Buffer[256]; // [rsp+50h] [rbp-218h] BYREF

  LODWORD(result) = 0;
  ppv = (LPVOID *)(a1 + 272);
  if ( !*(_QWORD *)(a1 + 272) )
  {
    LODWORD(result) = LoadStringW(hInstance, 0x79B7u, Buffer, 256);
    if ( (int)result >= 0 )
    {
      LODWORD(result) = CoCreateInstance(&stru_180628178, 0LL, 0x15u, &stru_18062AC80, ppv);
      if ( (int)result >= 0 )
      {
        v4 = *ppv;
        v5 = *(_QWORD *)*ppv;
        v6 = *(_QWORD *)(a1 + 56);
        v7 = xmmword_1806505E0;
        LODWORD(result) = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, _QWORD, __int128 *, WCHAR *))(v5 + 56))(
                            v4,
                            v6,
                            4294967292LL,
                            0LL,
                            &v7,
                            Buffer);
      }
    }
  }
  return (int)result;
}
