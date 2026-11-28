/*
 * XREFs of sub_1803D4CB8 @ 0x1803D4CB8
 * Callers:
 *     sub_1803D5884 @ 0x1803D5884 (sub_1803D5884.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803D4C64 @ 0x1803D4C64 (sub_1803D4C64.c)
 */

__int64 __fastcall sub_1803D4CB8(unsigned __int16 *a1, __int64 a2, _QWORD *a3)
{
  HRESULT v4; // ebx
  unsigned __int16 *v5; // rsi
  unsigned int v7; // [rsp+20h] [rbp-28h] BYREF
  void *ppv; // [rsp+28h] [rbp-20h] BYREF

  v4 = -2147024809;
  if ( a1 )
  {
    if ( a3 )
    {
      *a3 = 0LL;
      v5 = sub_1803D4C64(a1, &v7);
      if ( v5 )
      {
        v4 = PSCreateMemoryPropertyStore(&stru_18061D2F0, &ppv);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, v5, v7);
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 1LL);
            if ( v4 >= 0 )
              v4 = (**(__int64 (__fastcall ***)(void *, const IID *, _QWORD *))ppv)(ppv, &stru_18061D2F0, a3);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
    }
  }
  return (unsigned int)v4;
}
