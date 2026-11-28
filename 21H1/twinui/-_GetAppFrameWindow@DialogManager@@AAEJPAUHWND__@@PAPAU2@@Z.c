/*
 * XREFs of ?_GetAppFrameWindow@DialogManager@@AAEJPAUHWND__@@PAPAU2@@Z @ 0x10230184
 * Callers:
 *     ?SetWindowOwner@DialogManager@@UAGJPAUHWND__@@0@Z @ 0x102300E0 (-SetWindowOwner@DialogManager@@UAGJPAUHWND__@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$As@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1022FE66 (--$As@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@-$ComPtr@UIInspecta.c)
 */

void *__thiscall DialogManager::_GetAppFrameWindow(DialogManager *this, HWND a2, HWND *a3)
{
  int v3; // edi
  void *v4; // esi
  int v5; // edx
  unsigned int v7; // [esp+0h] [ebp-18h]
  const char *v8; // [esp+4h] [ebp-14h]
  int v9; // [esp+8h] [ebp-10h]
  HWND v10; // [esp+Ch] [ebp-Ch] BYREF
  int v11; // [esp+10h] [ebp-8h] BYREF
  CHostExperienceManager *v12; // [esp+14h] [ebp-4h] BYREF
  int retaddr; // [esp+1Ch] [ebp+4h]

  v12 = 0;
  v3 = *((_DWORD *)this + 21);
  *a3 = 0;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v12);
  v4 = (void *)(*(int (__thiscall **)(_DWORD, int, HWND, CHostExperienceManager **))(*(_DWORD *)v3 + 24))(
                 *(_DWORD *)(*(_DWORD *)v3 + 24),
                 v3,
                 a2,
                 &v12);
  if ( (int)v4 >= 0 )
  {
    v11 = 0;
    v4 = (void *)Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow>(
                   &v12,
                   &v11);
    if ( (int)v4 >= 0 )
    {
      v4 = (void *)(*(int (__thiscall **)(_DWORD, int, HWND *))(*(_DWORD *)v11 + 24))(
                     *(_DWORD *)(*(_DWORD *)v11 + 24),
                     v11,
                     &v10);
      if ( (int)v4 >= 0 )
      {
        v4 = 0;
        *a3 = v10;
        goto LABEL_8;
      }
      v5 = 190;
    }
    else
    {
      v5 = 187;
    }
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\dialogmanager\\lib\\dialogmanager.cpp",
      v4,
      v7,
      v8,
      v9);
LABEL_8:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v12);
  return v4;
}
