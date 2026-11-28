/*
 * XREFs of sub_18022ABD4 @ 0x18022ABD4
 * Callers:
 *     sub_180228B40 @ 0x180228B40 (sub_180228B40.c)
 *     sub_180228F10 @ 0x180228F10 (sub_180228F10.c)
 *     sub_18022A1D0 @ 0x18022A1D0 (sub_18022A1D0.c)
 *     sub_18022C120 @ 0x18022C120 (sub_18022C120.c)
 *     sub_18022C59C @ 0x18022C59C (sub_18022C59C.c)
 * Callees:
 *     sub_18001DC5C @ 0x18001DC5C (sub_18001DC5C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020E6C4 @ 0x18020E6C4 (sub_18020E6C4.c)
 *     sub_180227C74 @ 0x180227C74 (sub_180227C74.c)
 *     sub_180228448 @ 0x180228448 (sub_180228448.c)
 */

__int64 __fastcall sub_18022ABD4(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, _QWORD *), _QWORD *a3)
{
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  IUnknown *v10; // r14
  unsigned int v11; // edi
  int v12; // r15d
  __int64 v13; // r8
  IUnknown *ppunk; // [rsp+38h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+48h] [rbp-28h] BYREF
  __int64 v19; // [rsp+50h] [rbp-20h] BYREF
  int v20; // [rsp+58h] [rbp-18h] BYREF

  *a3 = 0LL;
  v6 = sub_18020E6C4((__int64)a2, (__int64)a2, &v20);
  if ( v6 >= 0 )
  {
    if ( !v20 || (unsigned int)sub_180228448((__int64)a2) || (*(_BYTE *)(a1 + 88) & 2) != 0 )
    {
      return (unsigned int)(**a2)(a2, &riid, a3);
    }
    else
    {
      v6 = sub_180227C74(v8, v7, (LPBC *)&punk);
      if ( v6 >= 0 )
      {
        v10 = punk;
        v6 = sub_18001DC5C((__int64)a2, (__int64)punk, v9, (__int64)&riid, &v19);
        if ( v6 >= 0 )
        {
          ppunk = *(IUnknown **)(a1 + 184);
          ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->AddRef)(ppunk);
          v11 = 5;
          v12 = 1;
          do
          {
            if ( !v12
              || (*(unsigned int (__fastcall **)(_QWORD, IUnknown *, _QWORD, IUnknown **))(**(_QWORD **)(a1 + 64) + 144LL))(
                   *(_QWORD *)(a1 + 64),
                   ppunk,
                   v11,
                   &punk) )
            {
              break;
            }
            v11 = 0;
            IUnknown_Set(&ppunk, punk);
            v6 = sub_18001DC5C((__int64)ppunk, (__int64)v10, v13, (__int64)&riid, &v18);
            if ( v6 >= 0 )
            {
              if ( !(*(unsigned int (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v19 + 56LL))(
                      v19,
                      v18,
                      0x10000000LL,
                      &v20) )
              {
                v12 = 0;
                v6 = ((__int64 (__fastcall *)(IUnknown *, const IID *, _QWORD *))ppunk->lpVtbl->QueryInterface)(
                       ppunk,
                       &riid,
                       a3);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
            }
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
          while ( v6 >= 0 );
          ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
          if ( v12 )
            v6 = (**a2)(a2, &riid, a3);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        ((void (__fastcall *)(IUnknown *))v10->lpVtbl->Release)(v10);
      }
    }
  }
  return (unsigned int)v6;
}
