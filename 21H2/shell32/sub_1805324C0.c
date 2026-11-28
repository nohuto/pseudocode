/*
 * XREFs of sub_1805324C0 @ 0x1805324C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall sub_1805324C0(IUnknown *a1, __int64 a2)
{
  char v3; // bl
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-10h] BYREF
  __int64 v6; // [rsp+28h] [rbp-8h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp+20h] BYREF
  void *ppvOut; // [rsp+58h] [rbp+28h] BYREF

  ppvOut = 0LL;
  v3 = 1;
  if ( IUnknown_QueryService(a1, &SID_STopLevelBrowser, &stru_18061E378, &ppvOut) >= 0 )
  {
    punk = 0LL;
    if ( (*(int (__fastcall **)(void *, IUnknown **))(*(_QWORD *)ppvOut + 120LL))(ppvOut, &punk) >= 0
      && ((int (__fastcall *)(IUnknown *, __int64 *))punk->lpVtbl[1].QueryInterface)(punk, &v6) >= 0
      && SHGetIDListFromObject(punk, &ppidl) >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, LPITEMIDLIST, _QWORD))a2)(v6, ppidl, *(_QWORD *)(a2 + 8));
      CoTaskMemFree(ppidl);
    }
    sub_1800056F0((__int64 *)&punk);
  }
  sub_1800056F0((__int64 *)&ppvOut);
  return v3;
}
