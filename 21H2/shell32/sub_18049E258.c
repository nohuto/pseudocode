/*
 * XREFs of sub_18049E258 @ 0x18049E258
 * Callers:
 *     sub_18049DEB8 @ 0x18049DEB8 (sub_18049DEB8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18038C738 @ 0x18038C738 (sub_18038C738.c)
 *     sub_18049DE10 @ 0x18049DE10 (sub_18049DE10.c)
 */

__int64 __fastcall sub_18049E258(IUnknown *a1, int a2, LPBC *a3, IBindStatusCallback **a4)
{
  HRESULT v8; // edi
  LPVOID v9; // rax
  IBindStatusCallback *v10; // rbx
  int v11; // eax
  LPBC ppbc; // [rsp+20h] [rbp-48h] BYREF
  __int128 v14; // [rsp+28h] [rbp-40h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  v8 = CreateBindCtx(0, &ppbc);
  if ( v8 < 0 )
    return (unsigned int)v8;
  v9 = sub_180114470(0x38uLL);
  *(_QWORD *)&v14 = v9;
  if ( v9 )
    v10 = (IBindStatusCallback *)sub_18049DE10((__int64)v9, a1, a2);
  else
    v10 = 0LL;
  if ( !v10 )
  {
    v8 = -2147024882;
    goto LABEL_11;
  }
  v8 = RegisterBindStatusCallback(ppbc, v10, 0LL, 0);
  if ( v8 >= 0 )
  {
    v14 = 0LL;
    LODWORD(v14) = 16;
    v11 = sub_18038C738((__int64)a1);
    DWORD2(v14) = v11;
    if ( (v11 & 3) != 0 )
      DWORD2(v14) = v11 | 0x1000;
    v8 = ((__int64 (__fastcall *)(LPBC, __int128 *))ppbc->lpVtbl->SetBindOptions)(ppbc, &v14);
LABEL_11:
    if ( v8 >= 0 )
    {
      *a3 = ppbc;
      *a4 = v10;
      return (unsigned int)v8;
    }
  }
  ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  if ( v10 )
    ((void (__fastcall *)(IBindStatusCallback *))v10->lpVtbl->Release)(v10);
  return (unsigned int)v8;
}
