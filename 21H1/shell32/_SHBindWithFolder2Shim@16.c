/*
 * XREFs of _SHBindWithFolder2Shim@16 @ 0x6994792A
 * Callers:
 *     ?Init@CDefView@@QAEJPAUIShellFolder@@@Z @ 0x6994778E (-Init@CDefView@@QAEJPAUIShellFolder@@@Z.c)
 *     ?IItemCategorizer_SetCategories@@YGJPAUIItemCategorizer@@PAUIItemStore@@PAUIItemKeyArray@@ABU_tagpropertykey@@W4SETCAT_FLAGS@@PAUIViewStateInfo@@PAUIUnknown@@3@Z @ 0x69A81C48 (-IItemCategorizer_SetCategories@@YGJPAUIItemCategorizer@@PAUIItemStore@@PAUIItemKeyArray@@ABU_ta.c)
 *     ?InternalResumeRT@CEnumTask@@UAGJXZ @ 0x69C28F80 (-InternalResumeRT@CEnumTask@@UAGJXZ.c)
 *     ?InternalResumeRT@CFilterTask@@UAGJXZ @ 0x69C29430 (-InternalResumeRT@CFilterTask@@UAGJXZ.c)
 *     ?InternalResumeRT@CSortTask@@UAGJXZ @ 0x69C29530 (-InternalResumeRT@CSortTask@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CFolder2Shim_CreateInstance@12 @ 0x69C000DC (_CFolder2Shim_CreateInstance@12.c)
 */

HRESULT __fastcall SHBindWithFolder2Shim(IShellFolder *a1, LPCITEMIDLIST pidl, IBindCtx *pbc, void **a4)
{
  HRESULT Instance; // edi
  void *ppv; // [esp+Ch] [ebp-8h] BYREF

  ppv = 0;
  Instance = -2147418113;
  *a4 = 0;
  if ( pidl )
  {
    Instance = SHBindToObject(a1, pidl, pbc, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv);
  }
  else
  {
    if ( !a1 )
      return Instance;
    ppv = a1;
    Instance = 0;
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), IShellFolder *))a1->lpVtbl->AddRef)(
      a1->lpVtbl->AddRef,
      a1);
  }
  if ( Instance >= 0 )
  {
    Instance = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))ppv)(
                 **(_DWORD **)ppv,
                 ppv,
                 &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                 a4);
    if ( Instance < 0 )
      Instance = CFolder2Shim_CreateInstance(a4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return Instance;
}
