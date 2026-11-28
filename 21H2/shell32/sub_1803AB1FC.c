/*
 * XREFs of sub_1803AB1FC @ 0x1803AB1FC
 * Callers:
 *     sub_1803AA3F0 @ 0x1803AA3F0 (sub_1803AA3F0.c)
 *     sub_1803AC420 @ 0x1803AC420 (sub_1803AC420.c)
 *     sub_1803AC5EC @ 0x1803AC5EC (sub_1803AC5EC.c)
 *     sub_1803AC668 @ 0x1803AC668 (sub_1803AC668.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803AB1C8 @ 0x1803AB1C8 (sub_1803AB1C8.c)
 */

__int64 __fastcall sub_1803AB1FC(__int64 a1, __int64 a2, _QWORD *a3)
{
  HRESULT v5; // ebx
  __int64 v6; // rsi
  unsigned int v8; // [rsp+20h] [rbp-38h]
  void *ppv; // [rsp+28h] [rbp-30h] BYREF

  v5 = -2147024809;
  if ( a1 )
  {
    if ( a3 )
    {
      *a3 = 0LL;
      v6 = sub_1803AB1C8(a1);
      if ( v6 )
      {
        v5 = PSCreateMemoryPropertyStore(&stru_18061D2F0, &ppv);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, v6, v8);
          if ( v5 >= 0 )
          {
            v5 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 1LL);
            if ( v5 >= 0 )
              v5 = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))ppv)(ppv, a2, a3);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
    }
  }
  return (unsigned int)v5;
}
