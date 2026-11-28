/*
 * XREFs of _lambda_f15bf0909ad0ecdf823db5ee918b392d_::operator() @ 0x102FF33F
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f15bf0909ad0ecdf823db5ee918b392d___::Run @ 0x102FF4F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f15bf0909ad0ecdf823db5ee918b392d___--Run.c)
 * Callees:
 *     ?CreateAltTabProxyWindow@FullscreenCXHExperienceManagerBase@@AAEXPAUHWND__@@@Z @ 0x102FF37D (-CreateAltTabProxyWindow@FullscreenCXHExperienceManagerBase@@AAEXPAUHWND__@@@Z.c)
 */

HRESULT __thiscall lambda_f15bf0909ad0ecdf823db5ee918b392d_::operator()(int this)
{
  HWND v2; // eax
  DWORD dwindex; // [esp+4h] [ebp-4h] BYREF

  FullscreenCXHExperienceManagerBase::CreateAltTabProxyWindow(
    *(FullscreenCXHExperienceManagerBase **)this,
    *(HWND *)(this + 8));
  v2 = *(HWND *)(*(_DWORD *)this + 132);
  if ( v2 )
    ShowWindow(v2, 4);
  return CoWaitForMultipleHandles(0x18u, 0xFFFFFFFF, 1u, *(LPHANDLE *)(this + 4), &dwindex);
}
