/*
 * XREFs of sub_1804831D8 @ 0x1804831D8
 * Callers:
 *     sub_18047F620 @ 0x18047F620 (sub_18047F620.c)
 *     sub_180482668 @ 0x180482668 (sub_180482668.c)
 *     sub_180482AC4 @ 0x180482AC4 (sub_180482AC4.c)
 * Callees:
 *     sub_18002BDEC @ 0x18002BDEC (sub_18002BDEC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802B4658 @ 0x1802B4658 (sub_1802B4658.c)
 *     sub_18047E274 @ 0x18047E274 (sub_18047E274.c)
 */

__int64 __fastcall sub_1804831D8(__int64 a1, __int64 a2, __int64 *a3, __int64 *a4, __int64 a5)
{
  void *v10; // [rsp+50h] [rbp-48h] BYREF
  void *v11; // [rsp+58h] [rbp-40h] BYREF
  void *v12; // [rsp+60h] [rbp-38h] BYREF

  if ( (int)sub_18047E274(a5, (__int64 *)(a1 + 176), (__int64)a3, &v12) >= 0 )
  {
    if ( (int)sub_1802B4658(a3, 1, &v11) >= 0 )
    {
      if ( (int)sub_1802B4658(a4, 1, &v10) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, void *, void *, void *, _QWORD, _DWORD, __int64))(**(_QWORD **)(a1 + 224)
                                                                                                 + 32LL))(
          *(_QWORD *)(a1 + 224),
          a2,
          v11,
          v10,
          v12,
          0LL,
          0,
          a1 + 184);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return sub_18002BDEC((void **)(a1 + 176));
}
