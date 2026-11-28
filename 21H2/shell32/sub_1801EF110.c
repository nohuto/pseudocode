/*
 * XREFs of sub_1801EF110 @ 0x1801EF110
 * Callers:
 *     sub_180093FF0 @ 0x180093FF0 (sub_180093FF0.c)
 *     sub_1801ED5A4 @ 0x1801ED5A4 (sub_1801ED5A4.c)
 *     sub_180367FB0 @ 0x180367FB0 (sub_180367FB0.c)
 * Callees:
 *     sub_18004F828 @ 0x18004F828 (sub_18004F828.c)
 *     SHCreateItemWithParent @ 0x180095F50 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801ED494 @ 0x1801ED494 (sub_1801ED494.c)
 *     sub_1801EE220 @ 0x1801EE220 (sub_1801EE220.c)
 */

__int64 __fastcall sub_1801EF110(__int64 a1, IShellFolder *a2, const ITEMIDLIST *a3, __int64 a4, int a5, LPBC *a6)
{
  int v6; // ebx
  LPBC v7; // rcx
  void *ppvItem; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD v11[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+48h] [rbp-B8h]
  _DWORD v13[148]; // [rsp+50h] [rbp-B0h] BYREF

  *a6 = 0LL;
  v6 = SHCreateItemWithParent(0LL, a2, a3, &riid, &ppvItem);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, __int64, unsigned int *))(*(_QWORD *)ppvItem + 48LL))(
           ppvItem,
           1614807040LL,
           &v10);
    if ( v6 >= 0 )
    {
      memset(&v13[1], 0, 0x24CuLL);
      v13[0] = sub_1801ED494(v10);
      v6 = sub_18004F828(0LL, (__int64)v13, a6);
      if ( v6 >= 0 )
      {
        v7 = *a6;
        v11[0] = 16;
        v11[1] = 0;
        v12 = 4096LL;
        v6 = ((__int64 (__fastcall *)(LPBC, _DWORD *))v7->lpVtbl->SetBindOptions)(v7, v11);
        if ( v6 < 0 )
          goto LABEL_9;
        if ( !a5 )
          v6 = sub_1801EE220((__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppvItem);
        if ( v6 < 0
          || (v6 = ((__int64 (__fastcall *)(LPBC, const wchar_t *, void *))(*a6)->lpVtbl->RegisterObjectParam)(
                     *a6,
                     L"ParseOriginalItem",
                     ppvItem),
              v6 < 0) )
        {
LABEL_9:
          ((void (__fastcall *)(LPBC))(*a6)->lpVtbl->Release)(*a6);
          *a6 = 0LL;
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
  }
  return (unsigned int)v6;
}
