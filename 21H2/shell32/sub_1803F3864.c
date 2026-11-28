/*
 * XREFs of sub_1803F3864 @ 0x1803F3864
 * Callers:
 *     sub_1803F2000 @ 0x1803F2000 (sub_1803F2000.c)
 * Callees:
 *     sub_180006ED0 @ 0x180006ED0 (sub_180006ED0.c)
 *     sub_180006F34 @ 0x180006F34 (sub_180006F34.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     sub_180102E70 @ 0x180102E70 (sub_180102E70.c)
 *     sub_18010F994 @ 0x18010F994 (sub_18010F994.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803F3864(__int64 a1, __int64 a2)
{
  void *v2; // rdi
  int v4; // ebx
  __int64 v5; // rcx
  int v6; // eax
  IUnknown *v7; // rcx
  IUnknown *punk; // [rsp+20h] [rbp-30h] BYREF
  void *v10; // [rsp+28h] [rbp-28h] BYREF
  STGMEDIUM v11; // [rsp+30h] [rbp-20h] BYREF

  v2 = 0LL;
  v10 = 0LL;
  v4 = -2147024809;
  if ( a2 )
  {
    v4 = sub_180006F34(a2, (__int64)&v11, (__int64)&punk);
    if ( v4 >= 0 )
    {
      if ( LODWORD(punk->lpVtbl) == 1 )
      {
        v6 = sub_18004BD04((unsigned __int16 *)((char *)punk + LODWORD(punk[1].lpVtbl)), (__int64 *)&v10);
        v2 = v10;
        v4 = v6;
      }
      else
      {
        v4 = -2147024809;
      }
      sub_180006ED0(v5, &v11);
    }
  }
  if ( v4 >= 0 )
  {
    v4 = sub_180102E70(a1, (__int64)v2, (__int64)&stru_18061F7A8, &punk);
    if ( v4 >= 0 )
    {
      v7 = *(IUnknown **)(a1 + 32);
      v10 = 0LL;
      v4 = sub_18010F994(v7, &v10);
      if ( (int)(v4 + 0x80000000) < 0 || v4 == -2147023728 )
      {
        IUnknown_SetSite(punk, *(IUnknown **)(a1 + 32));
        v4 = ((__int64 (__fastcall *)(IUnknown *, void *, _QWORD))punk->lpVtbl[2].Release)(punk, v10, 0LL);
        IUnknown_SetSite(punk, 0LL);
      }
      sub_180035558((__int64 *)&v10);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    CoTaskMemFree(v2);
  }
  return (unsigned int)v4;
}
