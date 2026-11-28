/*
 * XREFs of sub_1803F3764 @ 0x1803F3764
 * Callers:
 *     sub_1803F3060 @ 0x1803F3060 (sub_1803F3060.c)
 *     sub_1803F3374 @ 0x1803F3374 (sub_1803F3374.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803F3764(__int64 a1, IUnknown *a2, __int64 a3, _QWORD *a4)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  void *v10; // [rsp+28h] [rbp-20h] BYREF

  *a4 = 0LL;
  ppvOut = 0LL;
  v10 = 0LL;
  if ( IUnknown_QueryService(a2, &SID_STopLevelBrowser, &stru_18061E378, &v10) < 0 )
    v6 = IUnknown_QueryService(a2, &CLSID_IFolderView, &stru_1806222C0, &ppvOut);
  else
    v6 = (*(__int64 (__fastcall **)(void *, void **))(*(_QWORD *)v10 + 120LL))(v10, &ppvOut);
  v7 = v6;
  if ( v6 >= 0 )
    v7 = (**(__int64 (__fastcall ***)(void *, const IID *, _QWORD *))ppvOut)(ppvOut, &stru_1806222B0, a4);
  sub_1800056F0((__int64 *)&v10);
  sub_1800056F0((__int64 *)&ppvOut);
  return v7;
}
