/*
 * XREFs of ?LockServer@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UAGJH@Z @ 0x69A7A9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::LockServer(
        int a1,
        int a2)
{
  int v3; // esi

  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    v3 = *(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_;
    if ( a2 )
      (*(void (__thiscall **)(_DWORD, void *))(v3 + 4))(
        *(_DWORD *)(v3 + 4),
        Microsoft::WRL::Details::ModuleBase::module_);
    else
      (*(void (__thiscall **)(_DWORD, void *))(v3 + 8))(
        *(_DWORD *)(v3 + 8),
        Microsoft::WRL::Details::ModuleBase::module_);
    return 0;
  }
  else
  {
    RoOriginateError(-2147467259, 0);
    return -2147467259;
  }
}
