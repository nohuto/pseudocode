/*
 * XREFs of sub_180224218 @ 0x180224218
 * Callers:
 *     sub_180209C74 @ 0x180209C74 (sub_180209C74.c)
 *     sub_18021F674 @ 0x18021F674 (sub_18021F674.c)
 *     sub_180223A60 @ 0x180223A60 (sub_180223A60.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180224218(__int64 a1)
{
  unsigned int v1; // ebx
  HRESULT v2; // eax
  BOOL v3; // ecx
  BOOL value; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  v1 = 1;
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 552), &CLSID_IFrameManager, &stru_180620988, &ppvOut) >= 0 )
  {
    v2 = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"ListViewHiddenState", &value);
    v3 = value;
    v1 = 0;
    if ( v2 < 0 )
      v3 = 0;
    LOBYTE(v1) = !v3;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v1;
}
