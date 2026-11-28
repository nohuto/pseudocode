/*
 * XREFs of sub_1804832F0 @ 0x1804832F0
 * Callers:
 *     sub_18047FB80 @ 0x18047FB80 (sub_18047FB80.c)
 *     sub_1804830E8 @ 0x1804830E8 (sub_1804830E8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802B4658 @ 0x1802B4658 (sub_1802B4658.c)
 *     sub_18047E274 @ 0x18047E274 (sub_18047E274.c)
 */

__int64 __fastcall sub_1804832F0(__int64 a1, __int64 a2, __int64 *a3, __int64 *a4)
{
  __int64 result; // rax
  void *v9; // [rsp+50h] [rbp-48h] BYREF
  void *v10; // [rsp+58h] [rbp-40h] BYREF
  void *v11; // [rsp+60h] [rbp-38h] BYREF

  v9 = 0LL;
  result = sub_18047E274(*(_QWORD *)(a1 + 96), (__int64 *)(a1 + 136), (__int64)a3, &v9);
  if ( (int)result >= 0 )
  {
    if ( (int)sub_1802B4658(a3, 1, &v11) >= 0 )
    {
      if ( (int)sub_1802B4658(a4, 1, &v10) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, void *, void *, void *, _QWORD, _DWORD, __int128 *))(**(_QWORD **)(a1 + 72) + 32LL))(
          *(_QWORD *)(a1 + 72),
          a2,
          v11,
          v10,
          v9,
          0LL,
          0,
          &xmmword_180622270);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return result;
}
