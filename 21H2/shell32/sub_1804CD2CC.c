/*
 * XREFs of sub_1804CD2CC @ 0x1804CD2CC
 * Callers:
 *     sub_1804CC580 @ 0x1804CC580 (sub_1804CC580.c)
 *     sub_1804CEA88 @ 0x1804CEA88 (sub_1804CEA88.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804CD298 @ 0x1804CD298 (sub_1804CD298.c)
 */

__int64 __fastcall sub_1804CD2CC(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  HRESULT v6; // ebx
  __int64 v7; // rsi
  unsigned int v9; // [rsp+20h] [rbp-38h] BYREF
  void *ppv; // [rsp+28h] [rbp-30h] BYREF

  v6 = -2147024809;
  if ( a1 )
  {
    if ( a3 )
    {
      *a3 = 0LL;
      v7 = sub_1804CD298(a1, (__int64)&v9, (__int64)a3, a4);
      if ( v7 )
      {
        v6 = PSCreateMemoryPropertyStore(&stru_18061D2F0, &ppv);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, v7, v9);
          if ( v6 >= 0 )
          {
            v6 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 1LL);
            if ( v6 >= 0 )
              v6 = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))ppv)(ppv, a2, a3);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
    }
  }
  return (unsigned int)v6;
}
