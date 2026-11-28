/*
 * XREFs of sub_1803177EC @ 0x1803177EC
 * Callers:
 *     sub_180319640 @ 0x180319640 (sub_180319640.c)
 * Callees:
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803177EC(__int64 a1)
{
  HRESULT v2; // ebx
  void *ppv; // [rsp+30h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-20h] BYREF

  v2 = SHGetKnownFolderIDList_0(&stru_180618EF8, 0, 0LL, &ppidl);
  if ( v2 >= 0 )
  {
    v2 = SHBindToObject(0LL, ppidl, 0LL, &stru_18061F0F8, &ppv);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(void *, _QWORD, const IID *, __int64))(*(_QWORD *)ppv + 64LL))(
             ppv,
             *(_QWORD *)(a1 + 48),
             &stru_180620DF0,
             a1 + 16);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v2;
}
