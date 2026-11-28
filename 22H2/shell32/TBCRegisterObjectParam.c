/*
 * XREFs of TBCRegisterObjectParam @ 0x180071040
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x180071390 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 * Callees:
 *     BindCtx_RegisterObjectParam @ 0x180070328 (BindCtx_RegisterObjectParam.c)
 *     ?Release@CThreadBindCtxLifetime@@UEAAKXZ @ 0x180071150 (-Release@CThreadBindCtxLifetime@@UEAAKXZ.c)
 *     _TBCGetBindCtx @ 0x1800711D8 (_TBCGetBindCtx.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TBCRegisterObjectParam(__int64 a1, IBindCtx *a2, void **a3)
{
  int v4; // eax
  int v5; // edi
  _DWORD *v6; // rax
  void *v7; // rbx
  IBindCtx *v8; // rsi
  IBindCtx *v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  v4 = TBCGetBindCtx(1LL, &v10);
  *a3 = 0LL;
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v6;
    if ( v6 )
    {
      v6[3] = 0;
      *((_QWORD *)v6 + 2) = 0LL;
      *((_QWORD *)v6 + 3) = 0LL;
      *(_QWORD *)v6 = &CThreadBindCtxLifetime::`vftable';
      v6[2] = 1;
    }
    else
    {
      v7 = 0LL;
    }
    v8 = v10;
    if ( v7 )
    {
      v5 = SHStrDupW(L"SyncShellExecute", (LPWSTR *)v7 + 3);
      if ( v5 >= 0 )
        v5 = BindCtx_RegisterObjectParam(v8, (__int64)L"SyncShellExecute", 0LL, (LPBC *)v7 + 2);
      if ( v5 >= 0 )
        v5 = QISearch(v7, &stru_1805AFA30, &GUID_00000000_0000_0000_c000_000000000046, a3);
      CThreadBindCtxLifetime::Release((CThreadBindCtxLifetime *)v7);
    }
    else
    {
      v5 = -2147024882;
    }
    ((void (__fastcall *)(IBindCtx *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)v5;
}
