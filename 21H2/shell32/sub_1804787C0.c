/*
 * XREFs of sub_1804787C0 @ 0x1804787C0
 * Callers:
 *     sub_180479730 @ 0x180479730 (sub_180479730.c)
 *     sub_1804798B0 @ 0x1804798B0 (sub_1804798B0.c)
 *     sub_180479AB0 @ 0x180479AB0 (sub_180479AB0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_1804787C0(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+28h] [rbp-30h] BYREF

  *a1 = 0LL;
  if ( a2 && a3 && (**(int (__fastcall ***)(__int64, __int128 *, __int64 *))a2)(a2, &xmmword_180623560, &v7) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v7 + 32LL))(v7, &iid, &v8) < 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 24LL))(v7, a3) >= 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
        *a1 = a2;
      }
    }
    else
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      v8 = 0LL;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return a1;
}
