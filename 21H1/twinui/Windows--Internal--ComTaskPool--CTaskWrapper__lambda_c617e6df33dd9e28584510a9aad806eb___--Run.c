/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c617e6df33dd9e28584510a9aad806eb___::Run @ 0x102E45A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateApplicationForLaunch@@YGJPBG00W4ACTIVATEOPTIONSINTERNAL@@PAUHMONITOR__@@PAK@Z @ 0x100B1054 (-ActivateApplicationForLaunch@@YGJPBG00W4ACTIVATEOPTIONSINTERNAL@@PAUHMONITOR__@@PAK@Z.c)
 *     _anonymous_namespace_::TerminateStickyApplication @ 0x102F0175 (_anonymous_namespace_--TerminateStickyApplication.c)
 */

HRESULT __stdcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c617e6df33dd9e28584510a9aad806eb___::Run(int a1)
{
  anonymous_namespace_::TerminateStickyApplication();
  return ActivateApplicationForLaunch(*(_DWORD *)(a1 + 12), *(_DWORD *)(a1 + 16), *(_DWORD *)(a1 + 12), 0, 0, 0);
}
