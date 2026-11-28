/*
 * XREFs of sub_18000FBCC @ 0x18000FBCC
 * Callers:
 *     sub_18000FB44 @ 0x18000FB44 (sub_18000FB44.c)
 *     sub_180046018 @ 0x180046018 (sub_180046018.c)
 *     sub_180094660 @ 0x180094660 (sub_180094660.c)
 * Callees:
 *     sub_18005B480 @ 0x18005B480 (sub_18005B480.c)
 *     sub_180089930 @ 0x180089930 (sub_180089930.c)
 *     sub_180090BD0 @ 0x180090BD0 (sub_180090BD0.c)
 *     sub_180097C9C @ 0x180097C9C (sub_180097C9C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_18000FBCC(__int64 a1, __int64 a2)
{
  int v4; // edi
  void *v5; // rsi

  v4 = 0;
  if ( (*(_BYTE *)(a1 + 104) & 1) != 0 && (unsigned __int8)sub_18005B480() )
  {
    v5 = (void *)sub_180090BD0(0LL, a2, *(_QWORD *)(a1 + 88), *(_QWORD *)(a1 + 8), 0LL);
    CoTaskMemFree(0LL);
    if ( v5 )
      sub_180097C9C(*(_QWORD *)(a1 + 48), v5);
    CoTaskMemFree(v5);
  }
  if ( (*(_DWORD *)(a1 + 84))-- == 1 )
  {
    sub_180089930(*(_QWORD *)(a1 + 48), 2LL);
    LOBYTE(v4) = *(_DWORD *)(a1 + 112) == 0;
    *(_DWORD *)(a1 + 40) = v4;
  }
}
