/*
 * XREFs of sub_18053EE58 @ 0x18053EE58
 * Callers:
 *     sub_1805653A0 @ 0x1805653A0 (sub_1805653A0.c)
 *     sub_180565ED0 @ 0x180565ED0 (sub_180565ED0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18053ED18 @ 0x18053ED18 (sub_18053ED18.c)
 */

__int64 __fastcall sub_18053EE58(IUnknown *a1, const ITEMIDLIST *a2, IUnknown *a3, int a4)
{
  HRESULT v6; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-10h] BYREF

  if ( (int)sub_18053ED18(a1, a2, (LPITEMIDLIST *)&pv) < 0 )
    return 1;
  v6 = IUnknown_QueryService(a3, &SID_STopLevelBrowser, &stru_18061E378, &ppvOut);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, LPVOID, _QWORD))(*(_QWORD *)ppvOut + 88LL))(ppvOut, pv, a4 | 1u);
    if ( v6 >= 0 )
      v6 = 0;
    (*(void (**)(void))(*(_QWORD *)ppvOut + 16LL))();
  }
  CoTaskMemFree(pv);
  if ( v6 < 0 )
    return 1;
  return (unsigned int)v6;
}
