/*
 * XREFs of sub_18053D5EC @ 0x18053D5EC
 * Callers:
 *     sub_18053D860 @ 0x18053D860 (sub_18053D860.c)
 * Callees:
 *     sub_180055CD8 @ 0x180055CD8 (sub_180055CD8.c)
 *     sub_1800894FC @ 0x1800894FC (sub_1800894FC.c)
 *     sub_18008D050 @ 0x18008D050 (sub_18008D050.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802064B8 @ 0x1802064B8 (sub_1802064B8.c)
 *     sub_1802068B0 @ 0x1802068B0 (sub_1802068B0.c)
 *     sub_18053CBA8 @ 0x18053CBA8 (sub_18053CBA8.c)
 *     sub_18053CE7C @ 0x18053CE7C (sub_18053CE7C.c)
 *     sub_18053D204 @ 0x18053D204 (sub_18053D204.c)
 *     sub_18053D428 @ 0x18053D428 (sub_18053D428.c)
 */

void __fastcall sub_18053D5EC(__int64 a1)
{
  __int64 *v2; // rcx
  __int64 v3; // rcx
  int v4; // ebx
  void *v5; // rcx
  IUnknown *v6; // [rsp+20h] [rbp-E0h] BYREF
  void *ppv; // [rsp+28h] [rbp-D8h] BYREF
  int v8; // [rsp+30h] [rbp-D0h] BYREF
  void *v9; // [rsp+38h] [rbp-C8h] BYREF
  LPCITEMIDLIST pidl[2]; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v11[40]; // [rsp+50h] [rbp-B0h] BYREF

  v6 = 0LL;
  v2 = (__int64 *)(a1 + 24);
  if ( *v2 )
  {
    sub_180055CD8(v2, &iid, (LPVOID *)&v6, 1);
    if ( v6 )
    {
      if ( (int)sub_18053D204(a1, v6, (__int64 *)pidl) >= 0 )
      {
        if ( SHCreateItemFromIDList(pidl[0], &riid, &ppv) >= 0 )
        {
          if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 8), &riid, &v9) >= 0 )
          {
            if ( (int)sub_18008D050((__int64)ppv, (__int64)v9, &v8) >= 0 )
            {
              v4 = v8;
              if ( (v8 & 8) != 0 || (v8 & 2) != 0 && !sub_18053D428(v3, v6, (IUnknown *)ppv) )
              {
                sub_1802064B8((__int64)v11, (__int64)"RenavigateTask");
                v11[0] = (volatile signed __int32 *)off_1805F2F50;
                sub_18053CBA8((__int64)v11, v4);
                sub_18053CE7C(v5, v6, (IUnknown *)ppv);
                v11[0] = (volatile signed __int32 *)off_1805F2F50;
                sub_1800894FC(v11);
                sub_1802068B0((__int64)v11);
              }
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        CoTaskMemFree((LPVOID)pidl[0]);
      }
      ((void (__fastcall *)(IUnknown *))v6->lpVtbl->Release)(v6);
    }
  }
}
