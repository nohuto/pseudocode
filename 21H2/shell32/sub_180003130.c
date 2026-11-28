/*
 * XREFs of sub_180003130 @ 0x180003130
 * Callers:
 *     sub_18004B060 @ 0x18004B060 (sub_18004B060.c)
 * Callees:
 *     sub_180003034 @ 0x180003034 (sub_180003034.c)
 *     sub_180003368 @ 0x180003368 (sub_180003368.c)
 *     sub_1800033DC @ 0x1800033DC (sub_1800033DC.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18028C214 @ 0x18028C214 (sub_18028C214.c)
 */

// Hidden C++ exception states: #wind=12
void __fastcall sub_180003130(__int64 a1, unsigned int a2)
{
  __int64 v4; // rbx
  void (__fastcall *v5)(__int64, __int64, __int64, LPVOID *); // rdi
  __int64 v6; // rax
  void *v7; // rcx
  void *v8; // rcx
  unsigned int i; // ebx
  unsigned int v10; // eax
  void *v11; // rcx
  LPITEMIDLIST v12; // rcx
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-38h] BYREF
  LPVOID v15; // [rsp+50h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-28h] BYREF
  LPVOID v17; // [rsp+60h] [rbp-20h] BYREF
  __int64 v18; // [rsp+68h] [rbp-18h] BYREF
  int v19; // [rsp+70h] [rbp-10h] BYREF

  v18 = 0LL;
  if ( (int)sub_1800033DC(a1, &v18) >= 0 )
  {
    v15 = 0LL;
    v4 = v18;
    v5 = *(void (__fastcall **)(__int64, __int64, __int64, LPVOID *))(*(_QWORD *)v18 + 24LL);
    v6 = sub_180040E20(*(_QWORD *)(a1 + 128), a2);
    v5(v4, 33619975LL, v6 + 16, &v15);
    pv = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v18 + 24LL))(v18, 458757LL, 0LL, &pv) < 0
      && v15 )
    {
      ppidl = 0LL;
      if ( CoCreateInstance(&stru_180620D90, 0LL, 3u, &stru_180620DA0, (LPVOID *)&ppidl) >= 0 )
        sub_18028C214(ppidl, v15, &pv);
      if ( ppidl )
        (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
    }
    v7 = pv;
    if ( pv )
    {
      for ( i = 0; ; ++i )
      {
        v10 = (unsigned int)sub_180003368(a1) >= 0x10 ? 16 : sub_180003368(a1);
        if ( i >= v10 )
          break;
        punk = 0LL;
        if ( (int)sub_180003034(a1, i, (__int64)&riid, (__int64)&punk) >= 0
          && ((int (__fastcall *)(IUnknown *, __int64, int *))punk->lpVtbl[2].QueryInterface)(punk, 536936448LL, &v19) >= 0
          && (v19 & 0x20010000) == 0 )
        {
          ppidl = 0LL;
          if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
          {
            v17 = 0LL;
            if ( ((int (__fastcall *)(IUnknown *, __int64, LPVOID *))punk->lpVtbl[1].Release)(punk, 2147647488LL, &v17) >= 0 )
              STORAGE_AddItemToRecentDocs(ppidl, v17, pv, v15, 1, 2, 0, 1);
            v11 = v17;
            v17 = 0LL;
            CoTaskMemFree(v11);
          }
          v12 = ppidl;
          ppidl = 0LL;
          CoTaskMemFree(v12);
        }
        sub_180006170(&punk);
      }
      v7 = pv;
    }
    pv = 0LL;
    CoTaskMemFree(v7);
    v8 = v15;
    v15 = 0LL;
    CoTaskMemFree(v8);
  }
  sub_180006170(&v18);
}
