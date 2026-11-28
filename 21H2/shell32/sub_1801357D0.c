/*
 * XREFs of sub_1801357D0 @ 0x1801357D0
 * Callers:
 *     sub_1804622D4 @ 0x1804622D4 (sub_1804622D4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
HRESULT __fastcall sub_1801357D0(__int64 a1)
{
  HRESULT result; // eax
  _DWORD *v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rsi
  int v6; // [rsp+40h] [rbp-28h] BYREF
  LPVOID v7; // [rsp+48h] [rbp-20h] BYREF
  _DWORD v8[2]; // [rsp+50h] [rbp-18h] BYREF

  v7 = 0LL;
  result = CoCreateInstance(&stru_180626B18, 0LL, 1u, &stru_18062BF98, &v7);
  if ( result >= 0 )
  {
    v8[0] = 3;
    v8[1] = 4;
    v3 = v8;
    v4 = 2LL;
    do
    {
      v6 = 3;
      v5 = 140LL;
      if ( *v3 != 3 )
        v5 = 144LL;
      result = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64, int *, int, _DWORD))(*(_QWORD *)v7 + 56LL))(
                 v7,
                 (unsigned int)*v3,
                 6150LL,
                 &v6,
                 4,
                 0);
      if ( result >= 0 )
      {
        result = v6;
        *(_DWORD *)(v5 + a1) = v6;
      }
      ++v3;
      --v4;
    }
    while ( v4 );
  }
  if ( v7 )
    return (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  return result;
}
