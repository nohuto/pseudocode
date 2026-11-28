/*
 * XREFs of sub_1804B25D0 @ 0x1804B25D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800FE694 @ 0x1800FE694 (sub_1800FE694.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804B8E98 @ 0x1804B8E98 (sub_1804B8E98.c)
 */

__int64 __fastcall sub_1804B25D0(__int64 a1, _WORD *a2)
{
  int v4; // ebx
  _QWORD v6[3]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+48h] [rbp-18h] BYREF
  __int64 v8; // [rsp+50h] [rbp-10h] BYREF

  v4 = -2147024809;
  if ( *a2 )
  {
    v4 = sub_1804B8E98(*(_QWORD *)(a1 + 48), a2, &v7);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, const IID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
             v7,
             0LL,
             0LL,
             &stru_180620348,
             &v8);
      if ( v4 >= 0 )
      {
        v6[2] = 0LL;
        v6[1] = a2;
        v6[0] = 31LL;
        v4 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD *))(*(_QWORD *)v8 + 32LL))(v8, L"s", v6);
        if ( v4 >= 0 )
        {
          v4 = sub_1800FE694((__int64 *)(a1 + 88), v7);
          if ( v4 >= 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)v4;
}
