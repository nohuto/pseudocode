/*
 * XREFs of sub_18053EDE8 @ 0x18053EDE8
 * Callers:
 *     sub_18033EF98 @ 0x18033EF98 (sub_18033EF98.c)
 *     sub_1805633F0 @ 0x1805633F0 (sub_1805633F0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18053EDE8(IUnknown *a1, __int64 a2)
{
  HRESULT v3; // ebx
  void *ppvOut; // [rsp+40h] [rbp+18h] BYREF

  v3 = IUnknown_QueryService(a1, &SID_STopLevelBrowser, &stru_18061BF10, &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v3;
}
