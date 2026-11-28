/*
 * XREFs of sub_180365FD0 @ 0x180365FD0
 * Callers:
 *     sub_180367514 @ 0x180367514 (sub_180367514.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804A5E74 @ 0x1804A5E74 (sub_1804A5E74.c)
 */

__int64 __fastcall sub_180365FD0(__int64 a1, __int64 a2)
{
  HRESULT v4; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  v4 = IUnknown_QueryService(*(IUnknown **)(a1 + 168), &stru_180678100, &stru_18061BF10, &ppvOut);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v7);
    if ( v4 >= 0 )
      v4 = sub_1804A5E74(v7, *(_QWORD *)(a1 + 184), a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v4;
}
