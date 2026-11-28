/*
 * XREFs of ?_OnInterfaceArrival@CAutoplayDialog@@AAEJPBG@Z @ 0x101D2348
 * Callers:
 *     ?WndProc@CAutoplayDialog@@MAEJIIJ@Z @ 0x101D19F0 (-WndProc@CAutoplayDialog@@MAEJIIJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?AddHandler@CAutoPlayHandlerChooser@@MAEJPAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z @ 0x101CA5A0 (-AddHandler@CAutoPlayHandlerChooser@@MAEJPAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z.c)
 *     ?ShowBanner@CAutoPlayHandlerChooser@@MAEXH@Z @ 0x101CBFD0 (-ShowBanner@CAutoPlayHandlerChooser@@MAEXH@Z.c)
 *     ?_TryAddRecommendedFromList@CAutoplayDialog@@AAEXPAUIAutoplayHandlerList@@@Z @ 0x101D3AB6 (-_TryAddRecommendedFromList@CAutoplayDialog@@AAEXPAUIAutoplayHandlerList@@@Z.c)
 *     ?_TryShowUI@CAutoplayDialog@@EAEJXZ @ 0x101D3BD0 (-_TryShowUI@CAutoplayDialog@@EAEJXZ.c)
 *     _WPP_SF_S@20 @ 0x101D44A2 (_WPP_SF_S@20.c)
 */

int __userpurge CAutoplayDialog::_OnInterfaceArrival@<eax>(
        CAutoplayDialog *this@<ecx>,
        int a2@<esi>,
        const unsigned __int16 *a3)
{
  int v4; // eax
  struct IAutoplayHandlerList *v5; // edi
  int v6; // eax
  PCWSTR psz1; // [esp+8h] [ebp-18h] BYREF
  LPVOID ppv; // [esp+Ch] [ebp-14h] BYREF
  int i; // [esp+10h] [ebp-10h]
  int v11; // [esp+14h] [ebp-Ch] BYREF
  struct IAutoplayHandler *v12; // [esp+18h] [ebp-8h] BYREF
  struct IAutoplayHandlerList *v13; // [esp+1Ch] [ebp-4h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_S(*((_DWORD *)WPP_GLOBAL_Control + 14), *((_DWORD *)WPP_GLOBAL_Control + 15), a3);
  }
  if ( !*((_DWORD *)this + 75)
    && CoCreateInstance(&CLSID_AutoplayDeviceHandler, 0, 3u, &_GUID_a74de05b_c901_4506_a161_7f66e5f908f9, &ppv) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, LPVOID, const unsigned __int16 *, int))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           a3,
           a2) >= 0 )
    {
      v13 = 0;
      if ( *((_DWORD *)this + 80) )
      {
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
        v4 = (*(int (__thiscall **)(_DWORD, _DWORD, struct IAutoplayHandlerList **))(**((_DWORD **)this + 70) + 68))(
               *(_DWORD *)(**((_DWORD **)this + 70) + 68),
               *((_DWORD *)this + 70),
               &v13);
      }
      else
      {
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
        v4 = (*(int (__thiscall **)(_DWORD, LPVOID, struct IAutoplayHandlerList **))(*(_DWORD *)ppv + 60))(
               *(_DWORD *)(*(_DWORD *)ppv + 60),
               ppv,
               &v13);
      }
      if ( v4 >= 0 )
      {
        v11 = 0;
        (*(void (__thiscall **)(_DWORD, struct IAutoplayHandlerList *, int *))(*(_DWORD *)v13 + 12))(
          *(_DWORD *)(*(_DWORD *)v13 + 12),
          v13,
          &v11);
        if ( v11 )
        {
          if ( *((_DWORD *)this + 3) && !*((_DWORD *)this + 80) )
            CAutoplayDialog::_TryAddRecommendedFromList(this, v13);
          (*(void (__thiscall **)(_DWORD, struct IAutoplayHandlerList *, int *))(*(_DWORD *)v13 + 12))(
            *(_DWORD *)(*(_DWORD *)v13 + 12),
            v13,
            &v11);
          for ( i = 0; i < v11; ++i )
          {
            v12 = 0;
            v5 = v13;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
            if ( (*(int (__thiscall **)(_DWORD, struct IAutoplayHandlerList *, int, struct IAutoplayHandler **))(*(_DWORD *)v5 + 16))(
                   *(_DWORD *)(*(_DWORD *)v5 + 16),
                   v5,
                   i,
                   &v12) >= 0
              && (*(int (__thiscall **)(_DWORD, struct IAutoplayHandler *, PCWSTR *))(*(_DWORD *)v12 + 16))(
                   *(_DWORD *)(*(_DWORD *)v12 + 16),
                   v12,
                   &psz1) >= 0 )
            {
              v6 = StrCmpW(psz1, L"MSTakeNoAction");
              CAutoPlayHandlerChooser::AddHandler(
                (DirectUI::Element **)this,
                v12,
                2 * (*((_DWORD *)this + 80) == 0) + 2,
                v6 == 0);
              CoTaskMemFree((LPVOID)psz1);
            }
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
          }
          CAutoPlayHandlerChooser::ShowBanner(this, 1);
          CAutoplayDialog::_TryShowUI(this);
        }
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return 1;
}
