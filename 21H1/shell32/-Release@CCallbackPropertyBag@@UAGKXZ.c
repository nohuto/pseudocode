/*
 * XREFs of ?Release@CCallbackPropertyBag@@UAGKXZ @ 0x698BA8E0
 * Callers:
 *     ?IsPreviewPaneVisible@@YGHPAUIUnknown@@@Z @ 0x698B8095 (-IsPreviewPaneVisible@@YGHPAUIUnknown@@@Z.c)
 *     ?_CheckShouldHideCommands@CCommandModuleInner@@AAEXXZ @ 0x698BA22A (-_CheckShouldHideCommands@CCommandModuleInner@@AAEXXZ.c)
 *     ?CanShowPaneAux@@YGJPBGABU_GUID@@U1@1PAUIUnknown@@PAH@Z @ 0x698BA56C (-CanShowPaneAux@@YGJPBGABU_GUID@@U1@1PAUIUnknown@@PAH@Z.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YGXPAPAUIPropertyBag@@@Z @ 0x698FF9F0 (--$SafeRelease@UIPropertyBag@@@@YGXPAPAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

signed __int32 __stdcall CCallbackPropertyBag::Release(CCallbackPropertyBag *this)
{
  signed __int32 v1; // ebx
  int v2; // ecx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    *(_DWORD *)this = &CCallbackPropertyBag::`vftable';
    v2 = *((_DWORD *)this + 4);
    *((_DWORD *)this + 4) = 0;
    if ( v2 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
    operator delete(this, (const struct std::nothrow_t *)0x14);
  }
  return v1;
}
