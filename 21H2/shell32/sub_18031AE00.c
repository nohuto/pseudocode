/*
 * XREFs of sub_18031AE00 @ 0x18031AE00
 * Callers:
 *     sub_18031C05C @ 0x18031C05C (sub_18031C05C.c)
 *     sub_18031D020 @ 0x18031D020 (sub_18031D020.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18031ADCC @ 0x18031ADCC (sub_18031ADCC.c)
 */

__int64 __fastcall sub_18031AE00(__int64 a1, __int64 a2, _QWORD *a3)
{
  HRESULT v4; // ebx
  __int64 v5; // rsi
  unsigned int v7; // [rsp+20h] [rbp-28h] BYREF
  void *ppv; // [rsp+28h] [rbp-20h] BYREF

  v4 = -2147024809;
  if ( a1 )
  {
    if ( a3 )
    {
      *a3 = 0LL;
      v5 = sub_18031ADCC(a1, (__int64)&v7);
      if ( v5 )
      {
        v4 = PSCreateMemoryPropertyStore(&stru_18061D2F0, &ppv);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, v5, v7);
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 1LL);
            if ( v4 >= 0 )
              v4 = (**(__int64 (__fastcall ***)(void *, const IID *, _QWORD *))ppv)(ppv, &stru_180620348, a3);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
    }
  }
  return (unsigned int)v4;
}
