/*
 * XREFs of sub_180296B04 @ 0x180296B04
 * Callers:
 *     sub_180296DD8 @ 0x180296DD8 (sub_180296DD8.c)
 * Callees:
 *     sub_18004F828 @ 0x18004F828 (sub_18004F828.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EEFE0 @ 0x1801EEFE0 (sub_1801EEFE0.c)
 */

__int64 __fastcall sub_180296B04(__int64 a1, int a2, LPBC *a3)
{
  char v4; // si
  int BindCtx; // ebx
  IBindCtx *v6; // rcx
  IUnknown *punk; // [rsp+20h] [rbp-278h] BYREF
  _DWORD v9[148]; // [rsp+30h] [rbp-268h] BYREF

  *a3 = 0LL;
  v4 = a2;
  BindCtx = 1;
  if ( a2 )
  {
    BindCtx = CreateBindCtx(0, a3);
    if ( BindCtx >= 0 )
    {
      if ( (v4 & 1) != 0 )
        BindCtx = sub_1801EEFE0((__int64)*a3, 0LL);
      if ( BindCtx >= 0 && (v4 & 4) != 0 )
      {
        memset(&v9[1], 0, 0x24CuLL);
        v6 = *a3;
        v9[0] = 16;
        BindCtx = sub_18004F828(v6, (__int64)v9, (LPBC *)&punk);
        if ( BindCtx >= 0 )
        {
          IUnknown_Set((IUnknown **)a3, punk);
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
      }
    }
  }
  return (unsigned int)BindCtx;
}
