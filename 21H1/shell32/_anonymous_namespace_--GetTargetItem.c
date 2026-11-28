/*
 * XREFs of _anonymous_namespace_::GetTargetItem @ 0x69D02376
 * Callers:
 *     ?IsVerbRegistered@@YG_NPAUIShellItem@@PBG@Z @ 0x69D02461 (-IsVerbRegistered@@YG_NPAUIShellItem@@PBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0ShellBindContextHelper@wil@@QAE@PAUIBindCtx@@@Z @ 0x69AD9B5D (--0ShellBindContextHelper@wil@@QAE@PAUIBindCtx@@@Z.c)
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QAEJPBG@Z @ 0x69C29AC0 (-SetNamedBoolean@ShellBindContextHelper@wil@@QAEJPBG@Z.c)
 */

int __thiscall anonymous_namespace_::GetTargetItem(struct IBindCtx *this, _DWORD *a2)
{
  int v3; // esi
  LPBC ppbc[4]; // [esp+10h] [ebp-10h] BYREF

  *a2 = 0;
  wil::ShellBindContextHelper::ShellBindContextHelper(ppbc, this);
  v3 = wil::ShellBindContextHelper::SetNamedBoolean((wil::ShellBindContextHelper *)ppbc, L"Don't Resolve Link");
  if ( v3 >= 0 )
    v3 = ((int (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, IUnknown *), struct IBindCtx *, LPBC, const GUID *, GUID *, _DWORD *))this->RegisterObjectBound)(
           this->RegisterObjectBound,
           this,
           ppbc[0],
           &BHID_LinkTargetItem,
           &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           a2);
  ppbc[3] = 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppbc);
  return v3;
}
