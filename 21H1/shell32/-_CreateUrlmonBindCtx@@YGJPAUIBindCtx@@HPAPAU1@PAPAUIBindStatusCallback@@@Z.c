/*
 * XREFs of ?_CreateUrlmonBindCtx@@YGJPAUIBindCtx@@HPAPAU1@PAPAUIBindStatusCallback@@@Z @ 0x69C3C7C5
 * Callers:
 *     ?CreateStorageHandlerViaMoniker@@YGJPAUIShellItem@@PAUIBindCtx@@ABU_GUID@@2PAPAX@Z @ 0x69C3C4EC (-CreateStorageHandlerViaMoniker@@YGJPAUIShellItem@@PAUIBindCtx@@ABU_GUID@@2PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _BindCtx_GetMode@8 @ 0x69B6ADDC (_BindCtx_GetMode@8.c)
 *     ??0CBSCLocalCopyHelper@@QAE@PAUIBindCtx@@H@Z @ 0x69C3C409 (--0CBSCLocalCopyHelper@@QAE@PAUIBindCtx@@H@Z.c)
 */

HRESULT __userpurge _CreateUrlmonBindCtx@<eax>(
        int a1@<edx>,
        IUnknown *a2@<ecx>,
        struct IBindCtx *a3,
        IBindStatusCallback **a4,
        struct IBindCtx **a5,
        struct IBindStatusCallback **a6)
{
  struct IBindCtx *v6; // esi
  HRESULT v8; // edi
  CBSCLocalCopyHelper *v9; // eax
  IBindStatusCallback *v10; // ebx
  int Mode; // eax
  LPBC ppbc; // [esp+20h] [ebp-18h] BYREF
  unsigned int v16[2]; // [esp+24h] [ebp-14h] BYREF
  int v17; // [esp+2Ch] [ebp-Ch]
  int v18; // [esp+30h] [ebp-8h]

  v6 = a3;
  a3->__vftable = 0;
  *a4 = 0;
  v8 = CreateBindCtx(0, &ppbc);
  if ( v8 < 0 )
    return v8;
  v9 = (CBSCLocalCopyHelper *)operator new(0x1Cu);
  if ( v9 )
    v10 = (IBindStatusCallback *)CBSCLocalCopyHelper::CBSCLocalCopyHelper(v9, a2, a1);
  else
    v10 = 0;
  if ( !v10 )
  {
    v8 = -2147024882;
    goto LABEL_11;
  }
  v8 = RegisterBindStatusCallback(ppbc, v10, 0, 0);
  if ( v8 >= 0 )
  {
    v16[1] = 0;
    v17 = 0;
    v18 = 0;
    v16[0] = 16;
    Mode = BindCtx_GetMode(a2);
    v17 = Mode;
    if ( (Mode & 3) != 0 )
      v17 = Mode | 0x1000;
    v6 = a3;
    v8 = ((int (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, BIND_OPTS *), LPBC, unsigned int *))ppbc->SetBindOptions)(
           ppbc->SetBindOptions,
           ppbc,
           v16);
LABEL_11:
    if ( v8 >= 0 )
    {
      v6->__vftable = (IBindCtx_vtbl *)ppbc;
      *a4 = v10;
      return v8;
    }
  }
  ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPBC))ppbc->Release)(ppbc->Release, ppbc);
  if ( v10 )
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IBindStatusCallback *))v10->Release)(v10->Release, v10);
  return v8;
}
