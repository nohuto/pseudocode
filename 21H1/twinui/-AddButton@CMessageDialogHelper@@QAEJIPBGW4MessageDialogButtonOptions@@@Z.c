/*
 * XREFs of ?AddButton@CMessageDialogHelper@@QAEJIPBGW4MessageDialogButtonOptions@@@Z @ 0x102C68DE
 * Callers:
 *     ?_AddDialogButtons@CLockScreenConsentDialog@@AAEJXZ @ 0x102C6FF4 (-_AddDialogButtons@CLockScreenConsentDialog@@AAEJXZ.c)
 *     ?ShowDialog@StorePopup@@YGJPBGIIIAAV?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z @ 0x103AA2CC (-ShowDialog@StorePopup@@YGJPBGIIIAAV-$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z.c)
 *     ?_AddDialogButtons@CStorageLibraryUI@@AAEJXZ @ 0x103B3C1B (-_AddDialogButtons@CStorageLibraryUI@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_CreateButton@CMessageDialogHelper@@AAEJIPBGPAPAUIUICommand@Popups@UI@Windows@@@Z @ 0x102C70A5 (-_CreateButton@CMessageDialogHelper@@AAEJIPBGPAPAUIUICommand@Popups@UI@Windows@@@Z.c)
 */

int __thiscall CMessageDialogHelper::AddButton(
        CMessageDialogHelper *this,
        unsigned int a2,
        unsigned __int16 *a3,
        char a4)
{
  int v5; // esi
  int v6; // esi
  int v7; // edx
  int v8; // eax
  struct Windows::UI::Popups::IUICommand *v10; // [esp+8h] [ebp-Ch] BYREF
  int v11; // [esp+Ch] [ebp-8h] BYREF
  int v12; // [esp+10h] [ebp-4h] BYREF

  v12 = 0;
  v5 = *((_DWORD *)this + 9);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  v6 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v5 + 32))(*(_DWORD *)(*(_DWORD *)v5 + 32), v5, &v12);
  if ( v6 >= 0 )
  {
    v10 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
    v6 = CMessageDialogHelper::_CreateButton(this, a2, a3, &v10);
    if ( v6 >= 0 )
    {
      v6 = (*(int (__thiscall **)(_DWORD, int, struct Windows::UI::Popups::IUICommand *))(*(_DWORD *)v12 + 52))(
             *(_DWORD *)(*(_DWORD *)v12 + 52),
             v12,
             v10);
      if ( v6 >= 0 )
      {
        v6 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v12 + 28))(
               *(_DWORD *)(*(_DWORD *)v12 + 28),
               v12,
               &v11);
        if ( v6 >= 0 )
        {
          v7 = --v11;
          if ( (a4 & 1) != 0 )
          {
            v8 = (*(int (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 9) + 40))(
                   *(_DWORD *)(**((_DWORD **)this + 9) + 40),
                   *((_DWORD *)this + 9),
                   v7);
            v7 = v11;
            v6 = v8;
          }
          if ( v6 >= 0 && (a4 & 2) != 0 )
          {
            v6 = (*(int (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 9) + 48))(
                   *(_DWORD *)(**((_DWORD **)this + 9) + 48),
                   *((_DWORD *)this + 9),
                   v7);
            if ( v6 >= 0 )
              *((_DWORD *)this + 11) = v11;
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  return v6;
}
