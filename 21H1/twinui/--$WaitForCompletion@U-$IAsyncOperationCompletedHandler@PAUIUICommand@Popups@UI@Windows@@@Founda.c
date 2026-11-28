/*
 * XREFs of ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PAUIUICommand@Popups@UI@Windows@@@23@@@YGJPAU?$IAsyncOperation@PAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x101BC6B8
 * Callers:
 *     ?_ShowMenu@CExtensionListContextMenuBehavior@@AAEJPAUIPopupMenu@Popups@UI@Windows@@ABUtagRECT@@@Z @ 0x101BCE1D (-_ShowMenu@CExtensionListContextMenuBehavior@@AAEJPAUIPopupMenu@Popups@UI@Windows@@ABUtagRECT@@@.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QAEJW4tagCOWAIT_FLAGS@@@Z @ 0x102C6F48 (-ShowMessageDialogAndWait@CMessageDialogHelper@@QAEJW4tagCOWAIT_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SHProcessMessagesUntilEventsEx@@YGKPAUHWND__@@PAPAXKKKK@Z @ 0x1010B9C9 (-SHProcessMessagesUntilEventsEx@@YGKPAUHWND__@@PAPAXKKKK@Z.c)
 *     Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::UI::Popups::IUICommand____Windows::Foundation::IAsyncOperation_Windows::UI::Popups::IUICommand______::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::UI::Popups::IUICommand____Windows::Foundation::IAsyncOperation_Windows::UI::Popups::IUICommand______::_2_::FTMEventDelegate_ @ 0x101BC641 (Microsoft--WRL--Details--MakeAndInitialize__WaitForCompletion_Windows--Foundation--I_ea_101BC641.c)
 */

signed int __thiscall WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::UI::Popups::IUICommand *>,Windows::Foundation::IAsyncOperation<Windows::UI::Popups::IUICommand *>>(
        _DWORD **this,
        int a2)
{
  signed int v3; // esi
  unsigned int v4; // ecx
  unsigned int v5; // eax
  unsigned int v7; // [esp+0h] [ebp-24h]
  unsigned int v8; // [esp+4h] [ebp-20h]
  HANDLE v9[2]; // [esp+Ch] [ebp-18h] BYREF
  _DWORD **v10; // [esp+14h] [ebp-10h] BYREF
  int v11; // [esp+18h] [ebp-Ch] BYREF
  int v12; // [esp+1Ch] [ebp-8h] BYREF
  int v13; // [esp+20h] [ebp-4h] BYREF

  v10 = this;
  if ( this )
    ((void (__thiscall *)(_DWORD, _DWORD **))(*this)[1])((*this)[1], this);
  v13 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  v3 = Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::UI::Popups::IUICommand____Windows::Foundation::IAsyncOperation_Windows::UI::Popups::IUICommand______::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::UI::Popups::IUICommand____Windows::Foundation::IAsyncOperation_Windows::UI::Popups::IUICommand______::_2_::FTMEventDelegate_(&v13);
  v11 = v3;
  if ( v3 >= 0 )
  {
    v3 = ((int (__thiscall *)(_DWORD, _DWORD **, int))(*this)[6])((*this)[6], this, v13);
    v11 = v3;
    if ( v3 >= 0 )
    {
      v9[0] = *(HANDLE *)(v13 + 32);
      v9[1] = 0;
      v5 = SHProcessMessagesUntilEventsEx(v9, v3, (HWND)1, (void **)0xFFFFFFFF, v4, 0, v7, v8);
      v12 = 0;
      if ( v5 == -1 )
      {
        v11 = -2147467259;
      }
      else if ( v11 >= 0 && *(_DWORD *)(v13 + 28) != 1 )
      {
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
        if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**this)(
               **this,
               this,
               &_GUID_00000036_0000_0000_c000_000000000046,
               &v12) >= 0 )
          (*(void (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v12 + 32))(
            *(_DWORD *)(*(_DWORD *)v12 + 32),
            v12,
            &v11);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
      v3 = v11;
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
  return v3;
}
