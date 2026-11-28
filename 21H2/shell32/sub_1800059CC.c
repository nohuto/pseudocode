/*
 * XREFs of sub_1800059CC @ 0x1800059CC
 * Callers:
 *     sub_1800058F0 @ 0x1800058F0 (sub_1800058F0.c)
 *     sub_18037EB40 @ 0x18037EB40 (sub_18037EB40.c)
 * Callees:
 *     sub_180005BB0 @ 0x180005BB0 (sub_180005BB0.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800CE950 @ 0x1800CE950 (sub_1800CE950.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1800059CC(__int64 a1, int a2)
{
  int v3; // ebx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v5; // [rsp+38h] [rbp-C8h] BYREF
  int v6; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[526]; // [rsp+44h] [rbp-BCh] BYREF

  if ( a2 )
  {
    v6 = 1;
    memset(Buffer, 0, 0x410uLL);
    LoadStringW(hInstance, 0xC2D3u, Buffer, 260);
    if ( (int)sub_1800CE950(&xmmword_180616C58, a1 + 44, &xmmword_18061F9A8, &v5) < 0 )
      goto LABEL_8;
    v3 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v5 + 24LL))(
           v5,
           35061768LL,
           0LL,
           &pv);
    if ( v3 >= 0 )
    {
      v3 = sub_180092E30(&Buffer[260], 260LL, pv);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    if ( v3 < 0 )
    {
LABEL_8:
      LoadStringW(hInstance, 0xC2D6u, Buffer, 260);
      Buffer[260] = 0;
    }
    sub_180005BB0(*(_QWORD *)(a1 + 568), (unsigned __int16)word_180701B94, &v6, 1044LL);
  }
}
