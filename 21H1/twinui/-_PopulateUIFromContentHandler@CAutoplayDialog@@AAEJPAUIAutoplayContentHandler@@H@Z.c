/*
 * XREFs of ?_PopulateUIFromContentHandler@CAutoplayDialog@@AAEJPAUIAutoplayContentHandler@@H@Z @ 0x101D2B9F
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MAEJIJ@Z @ 0x101CFE50 (-OnInitDialog@CAutoplayDialog@@MAEJIJ@Z.c)
 *     ?_OnNewContentType@CAutoplayDialog@@AAEJK@Z @ 0x101D253F (-_OnNewContentType@CAutoplayDialog@@AAEJK@Z.c)
 *     ?_PopulateUIFromContentType@CAutoplayDialog@@AAEJK@Z @ 0x101D2D1C (-_PopulateUIFromContentType@CAutoplayDialog@@AAEJK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?AddHandlerGroup@CAutoPlayHandlerChooser@@MAEJPAUIAutoplayHandlerList@@PAGW4tag_GROUPIDS@@@Z @ 0x101CA640 (-AddHandlerGroup@CAutoPlayHandlerChooser@@MAEJPAUIAutoplayHandlerList@@PAGW4tag_GROUPIDS@@@Z.c)
 *     ?ShowOtherChoicesHeader@CAutoPlayHandlerChooser@@MAEXXZ @ 0x101CC240 (-ShowOtherChoicesHeader@CAutoPlayHandlerChooser@@MAEXXZ.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 *     ?_CountGeneralHandlers@CAutoplayDialog@@AAEXPAUIAutoplayHandlerList@@@Z @ 0x101D1D2A (-_CountGeneralHandlers@CAutoplayDialog@@AAEXPAUIAutoplayHandlerList@@@Z.c)
 *     ?_TryAddRecommendedFromList@CAutoplayDialog@@AAEXPAUIAutoplayHandlerList@@@Z @ 0x101D3AB6 (-_TryAddRecommendedFromList@CAutoplayDialog@@AAEXPAUIAutoplayHandlerList@@@Z.c)
 *     _SHFormatResMessageArgAlloc @ 0x103D7367 (_SHFormatResMessageArgAlloc.c)
 */

int __thiscall CAutoplayDialog::_PopulateUIFromContentHandler(
        CAutoplayDialog *this,
        struct IAutoplayContentHandler *a2,
        int a3)
{
  int v4; // esi
  int v5; // ebx
  int v7; // [esp+0h] [ebp-18h]
  HLOCAL hMem; // [esp+Ch] [ebp-Ch] BYREF
  int v9; // [esp+10h] [ebp-8h] BYREF
  struct IAutoplayHandlerList *v10; // [esp+14h] [ebp-4h] BYREF

  v10 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
  v4 = (*(int (__thiscall **)(_DWORD, struct IAutoplayContentHandler *, struct IAutoplayHandlerList **))(*(_DWORD *)a2 + 60))(
         *(_DWORD *)(*(_DWORD *)a2 + 60),
         a2,
         &v10);
  if ( v4 >= 0 )
  {
    if ( (*((_DWORD *)this + 61) & 0x20CE) != 0
      && (*((_DWORD *)this + 61) & 0xFFFFDF31) == 0
      && (*(int (__thiscall **)(_DWORD, struct IAutoplayHandlerList *, const wchar_t *, HLOCAL *))(*(_DWORD *)v10 + 20))(
           *(_DWORD *)(*(_DWORD *)v10 + 20),
           v10,
           L"MSOpenFolder",
           &hMem) >= 0
      && (*(int (__thiscall **)(_DWORD, struct IAutoplayHandlerList *, HLOCAL))(*(_DWORD *)v10 + 28))(
           *(_DWORD *)(*(_DWORD *)v10 + 28),
           v10,
           hMem) >= 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
    {
      WPP_SF_(
        20,
        (int)WPP_e749d865168d34635d0bc124a43c07cf_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 14),
        *((_DWORD *)WPP_GLOBAL_Control + 15));
    }
    if ( *((_DWORD *)this + 3) )
      CAutoplayDialog::_TryAddRecommendedFromList(this, v10);
    v4 = (*(int (__thiscall **)(_DWORD, struct IAutoplayContentHandler *, int *))(*(_DWORD *)a2 + 20))(
           *(_DWORD *)(*(_DWORD *)a2 + 20),
           a2,
           &v9);
    if ( v4 >= 0 )
    {
      hMem = 0;
      v5 = 4;
      if ( (v9 & 1) != 0 )
      {
        *((_DWORD *)this + 57) |= 8u;
        v5 = 3;
        CAutoPlayHandlerChooser::ShowOtherChoicesHeader((DirectUI::Element **)this);
        v4 = SHFormatResMessageArgAlloc((int)&_ImageBase, (a3 != 0) + 9926, (LPWSTR)&hMem, v7);
      }
      else if ( (v9 & 0x8000) != 0 )
      {
        v5 = 5;
      }
      if ( v4 >= 0 )
      {
        v4 = CAutoPlayHandlerChooser::AddHandlerGroup((int)this, (int)v10, (const unsigned __int16 *)hMem, v5);
        if ( v4 >= 0 && (v9 & 0x8000) != 0 )
          CAutoplayDialog::_CountGeneralHandlers(this, v10);
      }
      LocalFree(hMem);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
  return v4;
}
