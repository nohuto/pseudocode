/*
 * XREFs of sub_1800304C8 @ 0x1800304C8
 * Callers:
 *     sub_180030420 @ 0x180030420 (sub_180030420.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800304C8(__int64 a1, int a2)
{
  HRESULT v3; // esi
  _QWORD *v5; // rbx
  IUnknown *punkTarget; // [rsp+30h] [rbp-28h] BYREF
  void *v7; // [rsp+38h] [rbp-20h] BYREF

  if ( a2 )
  {
    v7 = 0LL;
    v3 = IUnknown_QueryService(*(IUnknown **)(a1 + 216), &CLSID_IFolderView, &stru_1806222C0, &v7);
    if ( v3 >= 0 )
    {
      punkTarget = 0LL;
      v3 = (*(__int64 (__fastcall **)(void *, _QWORD, const IID *, IUnknown **))(*(_QWORD *)v7 + 120LL))(
             v7,
             0LL,
             &stru_180622280,
             &punkTarget);
      if ( v3 >= 0 )
      {
        v3 = ConnectToConnectionPoint(
               (IUnknown *)((a1 + 224) & -(__int64)(a1 != 0)),
               &riidEvent,
               1,
               punkTarget,
               (DWORD *)(a1 + 316),
               0LL);
        if ( v3 >= 0 )
          IUnknown_Set((IUnknown **)(a1 + 320), punkTarget);
      }
      sub_1800056F0((__int64 *)&punkTarget);
    }
    sub_1800056F0((__int64 *)&v7);
  }
  else
  {
    v5 = (_QWORD *)(a1 + 320);
    v3 = ConnectToConnectionPoint(
           (IUnknown *)((a1 + 224) & -(__int64)(a1 != 0)),
           &riidEvent,
           0,
           *(IUnknown **)(a1 + 320),
           (DWORD *)(a1 + 316),
           0LL);
    sub_180034C18(v5);
    *v5 = 0LL;
  }
  return (unsigned int)v3;
}
