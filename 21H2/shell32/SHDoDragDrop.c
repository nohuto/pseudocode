/*
 * XREFs of SHDoDragDrop @ 0x180277B40
 * Callers:
 *     sub_180210C60 @ 0x180210C60 (sub_180210C60.c)
 *     SHELL32_884 @ 0x180277D00 (SHELL32_884.c)
 *     sub_180435CD4 @ 0x180435CD4 (sub_180435CD4.c)
 * Callees:
 *     sub_1800894FC @ 0x1800894FC (sub_1800894FC.c)
 *     sub_1800BA2FC @ 0x1800BA2FC (sub_1800BA2FC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802064B8 @ 0x1802064B8 (sub_1802064B8.c)
 *     sub_1802068B0 @ 0x1802068B0 (sub_1802068B0.c)
 *     sub_180224E74 @ 0x180224E74 (sub_180224E74.c)
 *     sub_180272FD0 @ 0x180272FD0 (sub_180272FD0.c)
 *     sub_180273880 @ 0x180273880 (sub_180273880.c)
 *     sub_180273C30 @ 0x180273C30 (sub_180273C30.c)
 *     sub_180273CDC @ 0x180273CDC (sub_180273CDC.c)
 *     sub_180276108 @ 0x180276108 (sub_180276108.c)
 *     sub_180276660 @ 0x180276660 (sub_180276660.c)
 */

HRESULT __stdcall SHDoDragDrop(HWND hwnd, IDataObject *pdata, IDropSource *pdsrc, DWORD dwEffect, DWORD *pdwEffect)
{
  IDropSource *v9; // rsi
  unsigned __int8 v10; // di
  __int16 v11; // ax
  struct IDataObjectVtbl *lpVtbl; // rax
  __int64 v13; // rcx
  HRESULT v14; // ebx
  IDropSource *v16; // [rsp+20h] [rbp-E0h] BYREF
  __int16 v17; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v18; // [rsp+30h] [rbp-D0h]
  int v19; // [rsp+38h] [rbp-C8h]
  int v20; // [rsp+3Ch] [rbp-C4h]
  int v21; // [rsp+40h] [rbp-C0h]
  volatile signed __int32 *v22[40]; // [rsp+50h] [rbp-B0h] BYREF

  if ( !pdwEffect || !pdata )
    return -2147024809;
  sub_1800BA2FC();
  v16 = 0LL;
  v9 = 0LL;
  if ( !pdsrc )
  {
    sub_180272FD0((__int64 *)&v16, (__int64)pdata);
    pdsrc = v16;
    v9 = v16;
  }
  v10 = 1;
  if ( (unsigned int)sub_180276660() )
  {
    *((_QWORD *)qword_180701BB0 + 5) = hwnd;
    v11 = sub_180276108();
    v18 = 0LL;
    v20 = -1;
    v17 = v11;
    lpVtbl = pdata->lpVtbl;
    v19 = 1;
    v21 = 4;
    if ( ((unsigned int (__fastcall *)(IDataObject *, __int16 *))lpVtbl->QueryGetData)(pdata, &v17) )
      sub_180273880((__int64)qword_180701BB0, hwnd, 0LL, (__int64 *)pdata);
  }
  sub_1802064B8((__int64)v22, (__int64)"DragDrop");
  v22[0] = (volatile signed __int32 *)off_1805D8280;
  sub_180273C30((__int64)v22);
  v14 = DoDragDrop(pdata, pdsrc, dwEffect, pdwEffect);
  if ( v9 )
    ((void (__fastcall *)(IDropSource *))v9->lpVtbl->Release)(v9);
  if ( v14 == 262400 )
  {
    if ( (qword_180705B40 & 1) != 0 )
      sub_180224E74(v13, &stru_18064B3C0, *pdwEffect);
  }
  else
  {
    v10 = 0;
  }
  sub_180273CDC((__int64)v22, v10, v14);
  v22[0] = (volatile signed __int32 *)off_1805D8280;
  sub_1800894FC(v22);
  sub_1802068B0((__int64)v22);
  return v14;
}
