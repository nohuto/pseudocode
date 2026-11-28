/*
 * XREFs of sub_1803D5AF4 @ 0x1803D5AF4
 * Callers:
 *     sub_1803D5290 @ 0x1803D5290 (sub_1803D5290.c)
 * Callees:
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803D5478 @ 0x1803D5478 (sub_1803D5478.c)
 */

__int64 __fastcall sub_1803D5AF4(__int64 a1)
{
  unsigned int v1; // ebx
  _DWORD *v3; // rax
  int v4; // esi
  __int64 v6; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-18h] BYREF

  v1 = 0;
  if ( !*(_DWORD *)(a1 + 40) )
  {
    *(_DWORD *)(a1 + 40) = 1;
    v3 = sub_1800C51B0(16, 6);
    *(_QWORD *)(a1 + 32) = v3;
    if ( v3 )
    {
      if ( IUnknown_QueryService(*(IUnknown **)(a1 + 16), &stru_180622420, &stru_1806230A8, &ppvOut) >= 0 )
      {
        if ( (**(int (__fastcall ***)(void *, const GUID *, __int64 *))ppvOut)(ppvOut, &stru_180622420, &v6) >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)v6 + 72LL))(
                 v6,
                 1LL,
                 &stru_180634818,
                 &v7);
          if ( v4 >= 0 )
          {
            v4 = sub_1803D5478(a1, v7, a1 + 48);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
          }
          if ( v4 >= 0
            && (*(int (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)v6 + 72LL))(
                 v6,
                 2LL,
                 &stru_180634818,
                 &v8) >= 0 )
          {
            sub_1803D5478(a1, v8, a1 + 48);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v1;
}
