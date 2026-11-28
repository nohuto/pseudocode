/*
 * XREFs of sub_18038B7A8 @ 0x18038B7A8
 * Callers:
 *     sub_18038B404 @ 0x18038B404 (sub_18038B404.c)
 *     sub_1804CE080 @ 0x1804CE080 (sub_1804CE080.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18038B7A8(__int64 a1, const ITEMIDLIST *a2, __int64 a3, _QWORD *a4)
{
  HRESULT v6; // ebx
  void *v7; // rcx
  __int64 (__fastcall ***v8)(_QWORD, __int64 *, _QWORD *); // rcx
  void *ppv; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  v6 = -2147467259;
  if ( !*(_BYTE *)(a1 + 8) )
  {
    v6 = SHCreateItemFromIDList(a2, &riid, &ppv);
    if ( v6 >= 0 )
    {
      v7 = ppv;
      *(_BYTE *)(a1 + 8) = 1;
      v6 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, __int64 *, __int64))(*(_QWORD *)v7 + 24LL))(
             v7,
             0LL,
             &unk_18061F088,
             &qword_180635C48,
             a1 + 16);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  v8 = *(__int64 (__fastcall ****)(_QWORD, __int64 *, _QWORD *))(a1 + 16);
  if ( v8 )
    return (unsigned int)(**v8)(v8, &qword_180635C48, a4);
  return (unsigned int)v6;
}
