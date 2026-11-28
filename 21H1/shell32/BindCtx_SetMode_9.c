/*
 * XREFs of BindCtx_SetMode_9 @ 0x69CA3E49
 * Callers:
 *     ?CreateForNewLibrary@CLibrarySaveOperation@@SGJPBGW4CNLIFLAGS@@PAUIShellItem@@PAPAV1@@Z @ 0x69CA3F47 (-CreateForNewLibrary@CLibrarySaveOperation@@SGJPBGW4CNLIFLAGS@@PAUIShellItem@@PAPAV1@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z @ 0x69913D51 (--$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall BindCtx_SetMode_9(LPBC *ppbc)
{
  HRESULT BindCtx; // esi
  LPBC v2; // ecx
  unsigned int v4[4]; // [esp+Ch] [ebp-14h] BYREF

  *ppbc = 0;
  BindCtx = CreateBindCtx(0, ppbc);
  if ( BindCtx >= 0 )
  {
    v2 = *ppbc;
    v4[0] = 16;
    v4[1] = 0;
    v4[2] = 4097;
    v4[3] = 0;
    BindCtx = ((int (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, BIND_OPTS *), LPBC, unsigned int *))v2->SetBindOptions)(
                v2->SetBindOptions,
                v2,
                v4);
    if ( BindCtx < 0 )
      SafeRelease<IBindCtx>((CThreadBindCtx **)ppbc);
  }
  return BindCtx;
}
