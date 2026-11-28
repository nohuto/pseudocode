/*
 * XREFs of _TBCRegisterObjectParam@12 @ 0x69974DE4
 * Callers:
 *     ?_DoExecute@CShellExecute@@AAEXXZ @ 0x6997467F (-_DoExecute@CShellExecute@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CThreadBindCtxLifetime@@UAGKXZ @ 0x698FFBD0 (-Release@CThreadBindCtxLifetime@@UAGKXZ.c)
 *     _TBCGetBindCtx @ 0x699068E5 (_TBCGetBindCtx.c)
 *     ?Release@CThreadBindCtx@@UAGKXZ @ 0x6996A160 (-Release@CThreadBindCtx@@UAGKXZ.c)
 *     ?Init@CThreadBindCtxLifetime@@QAEJPAUIBindCtx@@PAUIUnknown@@PBG@Z @ 0x69974E8A (-Init@CThreadBindCtxLifetime@@QAEJPAUIBindCtx@@PAUIUnknown@@PBG@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

HRESULT __stdcall TBCRegisterObjectParam(void **ppv)
{
  HRESULT v1; // edi
  CThreadBindCtxLifetime *v2; // eax
  CThreadBindCtxLifetime *v3; // esi
  struct IBindCtx *v4; // ebx
  ULONG (__cdecl *Release)(IUnknown *__hidden); // esi
  struct IUnknown *v7; // [esp-8h] [ebp-14h]
  struct IBindCtx *v8; // [esp+8h] [ebp-4h] BYREF

  v1 = TBCGetBindCtx(1, (CThreadBindCtx **)&v8);
  *ppv = 0;
  if ( v1 >= 0 )
  {
    v2 = (CThreadBindCtxLifetime *)operator new(0x10u, (const struct std::nothrow_t *)&std::nothrow);
    v3 = v2;
    if ( v2 )
    {
      *(_DWORD *)v2 = &CThreadBindCtxLifetime::`vftable';
      *((_DWORD *)v2 + 1) = 1;
      *((_DWORD *)v2 + 2) = 0;
      *((_DWORD *)v2 + 3) = 0;
    }
    else
    {
      v3 = 0;
    }
    v4 = v8;
    if ( v3 )
    {
      v1 = CThreadBindCtxLifetime::Init(v3, v8, v7, (const unsigned __int16 *)v7);
      if ( v1 >= 0 )
        v1 = QISearch(v3, &stru_69802288, &_GUID_00000000_0000_0000_c000_000000000046, ppv);
      CThreadBindCtxLifetime::Release(v3);
    }
    else
    {
      v1 = -2147024882;
    }
    Release = v4->Release;
    if ( (char *)Release == (char *)CThreadBindCtx::Release )
      CThreadBindCtx::Release((CThreadBindCtx *)v4);
    else
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IBindCtx *))Release)(v4->Release, v4);
  }
  return v1;
}
