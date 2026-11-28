/*
 * XREFs of sub_1800ED5C0 @ 0x1800ED5C0
 * Callers:
 *     sub_1800ED3F0 @ 0x1800ED3F0 (sub_1800ED3F0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800ED5C0(__int64 a1, BOOL a2)
{
  HRESULT v4; // ebp
  __int64 *v6; // rbx
  _DWORD *v7; // rdi
  IUnknown *punkTarget; // [rsp+30h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-30h] BYREF

  if ( a2 )
  {
    v4 = IUnknown_QueryService(*(IUnknown **)(a1 + 216), &CLSID_IFolderView, &stru_1806222C0, &ppvOut);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(void *, _QWORD, const IID *, IUnknown **))(*(_QWORD *)ppvOut + 120LL))(
             ppvOut,
             0LL,
             &stru_180622280,
             &punkTarget);
      if ( v4 >= 0 )
      {
        v4 = ConnectToConnectionPoint(
               (IUnknown *)((a1 + 224) & -(__int64)(a1 != 0)),
               &riidEvent,
               a2,
               punkTarget,
               (DWORD *)(a1 + 240),
               0LL);
        if ( v4 >= 0 )
          IUnknown_Set((IUnknown **)(a1 + 248), punkTarget);
        ((void (__fastcall *)(IUnknown *))punkTarget->lpVtbl->Release)(punkTarget);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  else
  {
    v6 = (__int64 *)(a1 + 248);
    v7 = (_DWORD *)(a1 + 240);
    v4 = ConnectToConnectionPoint(
           (IUnknown *)((a1 + 224) & -(__int64)(a1 != 0)),
           &riidEvent,
           0,
           *(IUnknown **)(a1 + 248),
           (DWORD *)(a1 + 240),
           0LL);
    sub_180034C18(v6);
    *v7 = 0;
  }
  return (unsigned int)v4;
}
