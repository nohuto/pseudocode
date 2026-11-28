/*
 * XREFs of sub_18005B3D0 @ 0x18005B3D0
 * Callers:
 *     sub_18000FB44 @ 0x18000FB44 (sub_18000FB44.c)
 *     sub_18008F520 @ 0x18008F520 (sub_18008F520.c)
 * Callees:
 *     sub_18005B480 @ 0x18005B480 (sub_18005B480.c)
 *     sub_180090BD0 @ 0x180090BD0 (sub_180090BD0.c)
 *     sub_180097750 @ 0x180097750 (sub_180097750.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_18005B3D0(__int64 a1, __int64 a2, unsigned int a3)
{
  void *v6; // rdi

  *(_DWORD *)(a1 + 40) = 0;
  if ( (*(_BYTE *)(a1 + 104) & 1) != 0 && (unsigned __int8)sub_18005B480() )
  {
    v6 = (void *)sub_180090BD0(0LL, a2, *(_QWORD *)(a1 + 88), *(_QWORD *)(a1 + 8), 0LL);
    CoTaskMemFree(0LL);
    if ( v6 )
      sub_180097750(*(_QWORD *)(a1 + 48), v6, a3, 0LL, v6);
    CoTaskMemFree(v6);
  }
  ++*(_DWORD *)(a1 + 84);
}
