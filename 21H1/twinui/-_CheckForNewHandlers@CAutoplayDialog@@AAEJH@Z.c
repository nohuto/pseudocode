/*
 * XREFs of ?_CheckForNewHandlers@CAutoplayDialog@@AAEJH@Z @ 0x101D1B63
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MAEJIJ@Z @ 0x101CFE50 (-OnInitDialog@CAutoplayDialog@@MAEJIJ@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AAEJK@Z @ 0x101D263A (-_OnSniffComplete@CAutoplayDialog@@AAEJK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?AppendID@CAutoPlayHandlerChooser@@MAEJPBGK@Z @ 0x101CA8C0 (-AppendID@CAutoPlayHandlerChooser@@MAEJPBGK@Z.c)
 *     ?SelectHandler@CAutoPlayHandlerChooser@@MAEJPBG@Z @ 0x101CBE50 (-SelectHandler@CAutoPlayHandlerChooser@@MAEJPBG@Z.c)
 *     ?ShowNewHandlerChoiceText@CAutoPlayHandlerChooser@@MAEXHKH@Z @ 0x101CC0D0 (-ShowNewHandlerChoiceText@CAutoPlayHandlerChooser@@MAEXHKH@Z.c)
 *     ?ShowTimeout@CAutoPlayHandlerChooser@@IAEXHH@Z @ 0x101CC417 (-ShowTimeout@CAutoPlayHandlerChooser@@IAEXHH@Z.c)
 *     ?_PopulateUIFromNewHandlerList@CAutoplayDialog@@AAEJPAUIAutoplayHandlerList@@@Z @ 0x101D2E47 (-_PopulateUIFromNewHandlerList@CAutoplayDialog@@AAEJPAUIAutoplayHandlerList@@@Z.c)
 *     ?_TryShowUI@CAutoplayDialog@@EAEJXZ @ 0x101D3BD0 (-_TryShowUI@CAutoplayDialog@@EAEJXZ.c)
 */

int __thiscall CAutoplayDialog::_CheckForNewHandlers(CAutoplayDialog *this, int a2)
{
  int v3; // esi
  int v4; // ebx
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // eax
  void (__thiscall *v8)(_DWORD, _DWORD, int, _DWORD, unsigned int); // ecx
  void (__thiscall *v9)(_DWORD, _DWORD, int, _DWORD, unsigned int); // ecx
  void (__thiscall *v10)(_DWORD, _DWORD, int, _DWORD); // ecx
  struct IAutoplayHandlerList *v12; // [esp-4h] [ebp-18h]
  unsigned int v13; // [esp-4h] [ebp-18h]
  int v14; // [esp+Ch] [ebp-8h] BYREF
  struct IAutoplayHandlerList *v15; // [esp+10h] [ebp-4h] BYREF

  v3 = 1;
  if ( !*((_DWORD *)this + 72) )
  {
    v4 = -(*((_DWORD *)this + 66) != 0);
    v15 = 0;
    v5 = (unsigned int)L"ProximityAlternate" & v4;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
    if ( a2 )
      v6 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int, struct IAutoplayHandlerList **))(**((_DWORD **)this + 71)
                                                                                               + 68))(
             *(_DWORD *)(**((_DWORD **)this + 71) + 68),
             *((_DWORD *)this + 71),
             v5,
             &v15);
    else
      v6 = (*(int (__thiscall **)(_DWORD, _DWORD, struct IAutoplayHandlerList **))(**((_DWORD **)this + 70) + 68))(
             *(_DWORD *)(**((_DWORD **)this + 70) + 68),
             *((_DWORD *)this + 70),
             &v15);
    v3 = v6;
    if ( v6 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, struct IAutoplayHandlerList *, int *))(*(_DWORD *)v15 + 12))(
             *(_DWORD *)(*(_DWORD *)v15 + 12),
             v15,
             &v14);
      if ( v3 >= 0 )
      {
        v3 = 1;
        if ( v14 > 0 )
        {
          v12 = v15;
          *((_DWORD *)this + 80) = 1;
          v3 = CAutoplayDialog::_PopulateUIFromNewHandlerList(this, v12);
          if ( v3 >= 0 )
          {
            v13 = *((_DWORD *)this + 61);
            *((_DWORD *)this + 57) = *((_DWORD *)this + 57) & 0xFFFFFFF3 | 4;
            CAutoPlayHandlerChooser::AppendID(this, L"NewOptions", v13);
            CAutoPlayHandlerChooser::ShowTimeout(this, v3, 0, 1);
            CAutoPlayHandlerChooser::ShowNewHandlerChoiceText(this, v3, 1, *((_DWORD *)this + 61), a2);
            v7 = CAutoplayDialog::_TryShowUI(this);
            if ( v7 >= 0 || v7 == -2147024713 )
            {
              if ( a2 )
              {
                v8 = *(void (__thiscall **)(_DWORD, _DWORD, int, _DWORD, unsigned int))(**((_DWORD **)this + 71) + 52);
                v8(v8, *((_DWORD *)this + 71), 1, 0, v5);
                v9 = *(void (__thiscall **)(_DWORD, _DWORD, int, _DWORD, unsigned int))(**((_DWORD **)this + 71) + 52);
                v9(v9, *((_DWORD *)this + 71), 1, *((_DWORD *)this + 60), v5);
              }
              else
              {
                (*(void (__thiscall **)(_DWORD, _DWORD, int, _DWORD))(**((_DWORD **)this + 70) + 52))(
                  *(_DWORD *)(**((_DWORD **)this + 70) + 52),
                  *((_DWORD *)this + 70),
                  1,
                  0);
                v10 = *(void (__thiscall **)(_DWORD, _DWORD, int, _DWORD))(**((_DWORD **)this + 70) + 52);
                v10(v10, *((_DWORD *)this + 70), 1, *((_DWORD *)this + 60));
              }
            }
            CAutoPlayHandlerChooser::SelectHandler(this, *((unsigned __int16 **)this + 60));
            CoTaskMemFree(*((LPVOID *)this + 60));
            *((_DWORD *)this + 60) = 0;
            v3 = 0;
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
  }
  return v3;
}
