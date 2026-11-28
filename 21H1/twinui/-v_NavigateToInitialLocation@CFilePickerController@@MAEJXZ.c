/*
 * XREFs of ?v_NavigateToInitialLocation@CFilePickerController@@MAEJXZ @ 0x1033B610
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_GetCurrentFallbackLocation@CPickerController@@IAEJPAPAUIShellItem@@@Z @ 0x10327698 (-_GetCurrentFallbackLocation@CPickerController@@IAEJPAPAUIShellItem@@@Z.c)
 *     ?IsFileUpdaterWithoutUI@CFilePickerController@@AAE_NXZ @ 0x1033310E (-IsFileUpdaterWithoutUI@CFilePickerController@@AAE_NXZ.c)
 *     ?_ShouldShowAppList@CFilePickerController@@AAE_NXZ @ 0x1033A910 (-_ShouldShowAppList@CFilePickerController@@AAE_NXZ.c)
 */

HRESULT __thiscall CFilePickerController::v_NavigateToInitialLocation(CFilePickerController *this)
{
  int *v2; // esi
  _DWORD *v3; // ebx
  void *v4; // eax
  HRESULT CurrentFallbackLocation; // esi
  int v6; // eax
  unsigned int v8; // [esp+0h] [ebp-20h]
  const char *v9; // [esp+4h] [ebp-1Ch]
  int v10; // [esp+8h] [ebp-18h]
  struct IShellItem *v11[3]; // [esp+10h] [ebp-10h] BYREF
  int v12; // [esp+1Ch] [ebp-4h]
  void *retaddr; // [esp+24h] [ebp+4h]

  v2 = (int *)((char *)this + 72);
  *((_BYTE *)this + 135) = 1;
  if ( *((_DWORD *)this + 18) )
  {
    v3 = (_DWORD *)((char *)this + 196);
    Microsoft::WRL::ComPtr<IApplicationView>::operator=((int *)this + 49, (int *)this + 18);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v2);
    if ( **((_DWORD **)this + 32) == 3 )
    {
      v4 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 154) + 12))(
                     *(_DWORD *)(**((_DWORD **)this + 154) + 12),
                     *((_DWORD *)this + 154),
                     *v3);
      CurrentFallbackLocation = (HRESULT)v4;
      if ( (int)v4 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
          v4,
          v8,
          v9,
          v10);
        return CurrentFallbackLocation;
      }
    }
    else
    {
      CurrentFallbackLocation = 0;
    }
  }
  else
  {
    if ( *((_BYTE *)this + 628)
      && CFilePickerController::_ShouldShowAppList((CFilePickerController *)((char *)this - 24)) )
    {
      v6 = *(_DWORD *)this;
      *((_BYTE *)this + 136) = 1;
      (*(void (__thiscall **)(CFilePickerController *))(v6 + 68))(this);
    }
    v11[0] = 0;
    *((_BYTE *)this + 132) = 1;
    v12 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v11);
    CurrentFallbackLocation = CPickerController::_GetCurrentFallbackLocation(this, v11);
    if ( CurrentFallbackLocation >= 0 )
      Microsoft::WRL::ComPtr<IApplicationView>::operator=((int *)this + 49, (int *)v11);
    v12 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v11);
  }
  if ( !CFilePickerController::IsFileUpdaterWithoutUI((CFilePickerController *)((char *)this - 24))
    && *((_DWORD *)this + 49) )
  {
    CurrentFallbackLocation = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 146) + 48))(
                                *(_DWORD *)(**((_DWORD **)this + 146) + 48),
                                *((_DWORD *)this + 146),
                                *((_DWORD *)this + 49));
  }
  *((_BYTE *)this + 135) = 0;
  return CurrentFallbackLocation;
}
