/*
 * XREFs of SHCreateShellFolderViewEx @ 0x1802C8030
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     SHCreateShellFolderView @ 0x1800D8320 (SHCreateShellFolderView.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802C79D4 @ 0x1802C79D4 (sub_1802C79D4.c)
 */

HRESULT __stdcall SHCreateShellFolderViewEx(CSFV *pcsfv, IShellView **ppsv)
{
  bool v2; // zf
  IShellFolder *pshf; // rax
  LPVOID v6; // rax
  IShellFolderViewCB *v7; // rbx
  IShellFolderViewCB *v8; // rdi
  HRESULT v9; // esi
  SFV_CREATE pcsfva; // [rsp+20h] [rbp-28h] BYREF

  v2 = pcsfv->pfnCallback == 0LL;
  pshf = pcsfv->pshf;
  pcsfva.cbSize = 32;
  pcsfva.pshf = pshf;
  pcsfva.psvOuter = pcsfv->psvOuter;
  if ( v2 )
  {
    v7 = 0LL;
    v8 = 0LL;
  }
  else
  {
    v6 = sub_1800B8AC0(0x78uLL);
    if ( v6 )
      v7 = (IShellFolderViewCB *)sub_1802C79D4((__int64)v6, (__int64)pcsfv);
    else
      v7 = 0LL;
    v8 = v7;
  }
  pcsfva.psfvcb = v7;
  v9 = SHCreateShellFolderView(&pcsfva, ppsv);
  if ( v8 )
    ((void (__fastcall *)(IShellFolderViewCB *))v7->lpVtbl[2].MessageSFVCB)(v7);
  return v9;
}
