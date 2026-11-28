/*
 * XREFs of ?_EnsureWindowModel@CShellSnapComponent@@AAEJPAUIApplicationView@@@Z @ 0x10387382
 * Callers:
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UAGJPAUIApplicationView@@UtagPOINT@@IKKPAUtagRECT@@2@Z @ 0x10386390 (-OnGetWindowArrangementRects@CShellSnapComponent@@UAGJPAUIApplicationView@@UtagPOINT@@IKKPAUtagR.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?CSnappedWindowModel_CreateInstance@@YGJPAUIApplicationView@@PAUIApplicationViewCollection@@PAUIImmersiveMonitorManager@@W4SnappedWindowOcclusionModel@@ABU_GUID@@PAPAX@Z @ 0x1038D1FF (-CSnappedWindowModel_CreateInstance@@YGJPAUIApplicationView@@PAUIApplicationViewCollection@@PAUI.c)
 */

void *__thiscall CShellSnapComponent::_EnsureWindowModel(CShellSnapComponent *this, struct IApplicationView *a2)
{
  char *v3; // edi
  int v4; // ecx
  void *Instance; // eax
  void *v6; // esi
  unsigned int v8; // [esp+0h] [ebp-Ch]
  const char *v9; // [esp+4h] [ebp-8h]
  int v10; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  v3 = (char *)this + 76;
  if ( *((_DWORD *)this + 19) )
    return 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 19);
  Instance = (void *)CSnappedWindowModel_CreateInstance(a2, *((_DWORD *)this + 18), *((_DWORD *)this + 17), 1, v4, v3);
  v6 = Instance;
  if ( (int)Instance >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    675,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    Instance,
    v8,
    v9,
    v10);
  return v6;
}
