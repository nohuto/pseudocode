/*
 * XREFs of ?DestroyFacade@FacadeWindow@@UAGJXZ @ 0x103BB7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall FacadeWindow::DestroyFacade(FacadeWindow *this)
{
  void *v1; // eax
  void *v2; // esi
  unsigned int v4; // [esp+0h] [ebp-8h]
  const char *v5; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  if ( *((_DWORD *)this + 16) )
  {
    v1 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 11) + 16))(
                   *(_DWORD *)(**((_DWORD **)this + 11) + 16),
                   *((_DWORD *)this + 11),
                   *((_DWORD *)this + 16));
    v2 = v1;
    if ( (int)v1 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        127,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
        v1,
        v4,
        v5,
        savedregs);
      return v2;
    }
    *((_DWORD *)this + 16) = 0;
  }
  DestroyWindow(*((HWND *)this + 5));
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 7);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 6);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 9);
  return 0;
}
