/*
 * XREFs of sub_1800D53AC @ 0x1800D53AC
 * Callers:
 *     sub_1800D4580 @ 0x1800D4580 (sub_1800D4580.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D53AC(__int64 a1, BOOL a2)
{
  __int64 *v4; // rbx
  HRESULT v5; // esi
  IUnknown *punkTarget; // [rsp+30h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-20h] BYREF

  if ( a2 )
  {
    v5 = IUnknown_QueryService(*(IUnknown **)(a1 + 216), &CLSID_IFolderView, &stru_1806222C0, &ppvOut);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, _QWORD, const IID *, IUnknown **))(*(_QWORD *)ppvOut + 120LL))(
             ppvOut,
             0LL,
             &stru_180622280,
             &punkTarget);
      if ( v5 >= 0 )
      {
        v5 = ConnectToConnectionPoint(
               (IUnknown *)((a1 + 232) & -(__int64)(a1 != 0)),
               &riidEvent,
               a2,
               punkTarget,
               (DWORD *)(a1 + 240),
               0LL);
        if ( v5 >= 0 )
        {
          IUnknown_Set((IUnknown **)(a1 + 248), (IUnknown *)ppvOut);
          IUnknown_Set((IUnknown **)(a1 + 256), punkTarget);
        }
        ((void (__fastcall *)(IUnknown *))punkTarget->lpVtbl->Release)(punkTarget);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  else
  {
    v4 = (__int64 *)(a1 + 256);
    v5 = ConnectToConnectionPoint(
           (IUnknown *)((a1 + 232) & -(__int64)(a1 != 0)),
           &riidEvent,
           0,
           *(IUnknown **)(a1 + 256),
           (DWORD *)(a1 + 240),
           0LL);
    sub_180034C18((__int64 *)(a1 + 248));
    sub_180034C18(v4);
  }
  return (unsigned int)v5;
}
