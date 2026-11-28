/*
 * XREFs of sub_18020B664 @ 0x18020B664
 * Callers:
 *     sub_18021AFB0 @ 0x18021AFB0 (sub_18021AFB0.c)
 *     sub_18035E764 @ 0x18035E764 (sub_18035E764.c)
 * Callees:
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     sub_1800C0020 @ 0x1800C0020 (sub_1800C0020.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18021E100 @ 0x18021E100 (sub_18021E100.c)
 */

__int64 __fastcall sub_18020B664(
        LPCITEMIDLIST pidl,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, void **),
        __int64 a3,
        _QWORD *a4)
{
  HRESULT v7; // eax
  unsigned int v8; // ebx
  LPITEMIDLIST ID; // rax
  void *ppv; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 )
    v7 = (**a2)(a2, &stru_180622598, &ppv);
  else
    v7 = SHBindToObject(0LL, pidl, 0LL, &stru_180622598, &ppv);
  if ( v7 < 0 )
  {
    ID = ILFindLastID(pidl);
    return (unsigned int)sub_1800C0020((__int64)ID, a3, a4);
  }
  else
  {
    v8 = sub_18021E100(pidl, a3, 0LL, a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v8;
}
