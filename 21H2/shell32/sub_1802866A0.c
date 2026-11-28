/*
 * XREFs of sub_1802866A0 @ 0x1802866A0
 * Callers:
 *     sub_180284680 @ 0x180284680 (sub_180284680.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805389A8 @ 0x1805389A8 (sub_1805389A8.c)
 */

_BOOL8 __fastcall sub_1802866A0(IUnknown *a1, __int64 a2)
{
  BOOL v2; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h] BYREF

  if ( a2 )
  {
    return 1;
  }
  else
  {
    v2 = 0;
    if ( IUnknown_QueryService(a1, &CLSID_IFolderView, &stru_1806222B0, &ppvOut) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, 2LL, &v5) >= 0 && v5 > 0 )
        v2 = sub_1805389A8(ppvOut, &qword_18061E690) == 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return v2;
}
