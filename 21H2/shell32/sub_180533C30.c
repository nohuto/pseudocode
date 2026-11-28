/*
 * XREFs of sub_180533C30 @ 0x180533C30
 * Callers:
 *     sub_18010AA40 @ 0x18010AA40 (sub_18010AA40.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020C1B4 @ 0x18020C1B4 (sub_18020C1B4.c)
 *     sub_18020C3B4 @ 0x18020C3B4 (sub_18020C3B4.c)
 *     sub_180533804 @ 0x180533804 (sub_180533804.c)
 *     sub_1805338A0 @ 0x1805338A0 (sub_1805338A0.c)
 *     sub_180533958 @ 0x180533958 (sub_180533958.c)
 *     sub_1805339E4 @ 0x1805339E4 (sub_1805339E4.c)
 */

__int64 __fastcall sub_180533C30(IUnknown *a1, IUnknown *a2)
{
  unsigned int v4; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF
  void *ppv; // [rsp+50h] [rbp+18h] BYREF
  LPCITEMIDLIST pidl; // [rsp+58h] [rbp+20h] BYREF

  v4 = 9;
  if ( SHGetIDListFromObject(a1, &ppidl) < 0 )
    goto LABEL_7;
  if ( (int)sub_18020C1B4((char *)ppidl, 1, &pidl) >= 0 )
  {
    if ( SHCreateItemFromIDList(pidl, &riid, &ppv) >= 0 )
    {
      v4 = sub_1805338A0((__int64)ppv);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  CoTaskMemFree(ppidl);
  if ( v4 == 9 )
  {
LABEL_7:
    v4 = sub_1805339E4((__int64)a1, a2);
    if ( v4 == 9 )
    {
      if ( (int)sub_18020C3B4((__int64)a1, &ppv) < 0 )
      {
        return (unsigned int)sub_180533804(a1);
      }
      else
      {
        v4 = sub_180533958((IUnknown *)ppv);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  return v4;
}
