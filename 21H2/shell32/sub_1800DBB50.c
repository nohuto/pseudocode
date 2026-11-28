/*
 * XREFs of sub_1800DBB50 @ 0x1800DBB50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800DBC28 @ 0x1800DBC28 (sub_1800DBC28.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800DBB50(__int64 a1, __int64 a2)
{
  HRESULT v4; // ebx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  v4 = PSCreateMemoryPropertyStore(&stru_180620988, &ppv);
  if ( v4 >= 0 )
  {
    sub_1800DBC28(a1, ppv);
    v4 = (**(__int64 (__fastcall ***)(void *, const IID *, __int64 *))ppv)(ppv, &stru_180623778, &v7);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v7 + 48LL))(v7, a2, 0LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
