/*
 * XREFs of ?CreateHWND@CEditElement@@MAEPAUHWND__@@PAU2@@Z @ 0x69BF3860
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?UpdatePropertyPosFlagsFromElement@@YGXPAUIPropertyControlBase@@PAVElement@DirectUI@@@Z @ 0x698BEA97 (-UpdatePropertyPosFlagsFromElement@@YGXPAUIPropertyControlBase@@PAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetForegroundColor@@YGKPAVElement@DirectUI@@@Z @ 0x698BF8F1 (-DUI_GetForegroundColor@@YGKPAVElement@DirectUI@@@Z.c)
 *     ?EnsureFont@HWNDFloat@@IAEPAUHFONT__@@XZ @ 0x698D21B5 (-EnsureFont@HWNDFloat@@IAEPAUHFONT__@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_SetThemeOnControl@CEditElement@@AAEXPAVValue@DirectUI@@@Z @ 0x69BF40EE (-_SetThemeOnControl@CEditElement@@AAEXPAVValue@DirectUI@@@Z.c)
 */

HWND __thiscall CEditElement::CreateHWND(IID *this, HWND a2)
{
  IUnknown **v3; // esi
  IUnknown *v4; // esi
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // edi
  int *v6; // edi
  HFONT v7; // eax
  struct DirectUI::Element *v8; // esi
  void (__thiscall *v9)(_DWORD, struct DirectUI::Element *, unsigned int); // edi
  unsigned int ForegroundColor; // eax
  int v11; // ecx
  void (__thiscall *v12)(_DWORD, int, int, int); // esi
  struct DirectUI::Value *Value; // esi
  unsigned __int8 *v14; // esi
  int *v16; // [esp+10h] [ebp-34h]
  int v17; // [esp+18h] [ebp-2Ch]
  unsigned __int8 *Data4; // [esp+1Ch] [ebp-28h]
  _BYTE v19[16]; // [esp+20h] [ebp-24h] BYREF
  void *v20[5]; // [esp+30h] [ebp-14h] BYREF

  v3 = (IUnknown **)&this[15].Data4[4];
  *(_DWORD *)&this[17].Data4[4] = a2;
  Data4 = this[17].Data4;
  *(_DWORD *)this[17].Data4 = 0;
  v16 = (int *)&this[15].Data4[4];
  if ( CoCreateInstance(this + 16, 0, 3u, &_GUID_5e82a4dd_9561_476a_8634_1bebacba4a38, (LPVOID *)&this[15].Data4[4]) < 0 )
  {
    v14 = Data4;
    return *(HWND *)v14;
  }
  IUnknown_SetSite(*v3, this != 0 ? (IUnknown *)&this[13].Data2 : 0);
  v20[0] = 0;
  v20[4] = 0;
  v4 = *v3;
  QueryInterface = v4->QueryInterface;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v20);
  if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, void **))QueryInterface)(
         QueryInterface,
         v4,
         &_GUID_1572dd51_443c_44b0_ace4_38a005fc697e,
         v20) >= 0 )
    (*(void (__thiscall **)(_DWORD, void *, HWND))(*(_DWORD *)v20[0] + 84))(
      *(_DWORD *)(*(_DWORD *)v20[0] + 84),
      v20[0],
      a2);
  v6 = (int *)&this[15].Data4[4];
  v17 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, unsigned int))(**(_DWORD **)&this[15].Data4[4] + 12))(
          *(_DWORD *)(**(_DWORD **)&this[15].Data4[4] + 12),
          *(_DWORD *)&this[15].Data4[4],
          *(_DWORD *)this[15].Data4,
          this[17].Data1);
  if ( v17 < 0 )
    goto LABEL_17;
  if ( *(_DWORD *)&this[15].Data2 )
    v17 = (*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)*v6 + 44))(
            *(_DWORD *)(*(_DWORD *)*v6 + 44),
            *v6,
            *(_DWORD *)&this[15].Data2);
  v7 = HWNDFloat::EnsureFont((HWNDFloat *)this, (int)v6);
  if ( v7 )
    (*(void (__thiscall **)(_DWORD, int, HFONT))(*(_DWORD *)*v6 + 24))(*(_DWORD *)(*(_DWORD *)*v6 + 24), *v6, v7);
  v8 = (struct DirectUI::Element *)*v6;
  v9 = *(void (__thiscall **)(_DWORD, struct DirectUI::Element *, unsigned int))(*(_DWORD *)*v6 + 28);
  ForegroundColor = DUI_GetForegroundColor((DirectUI::Element *)this);
  v9(v9, v8, ForegroundColor);
  if ( v17 < 0 )
  {
    v6 = v16;
LABEL_17:
    v14 = Data4;
LABEL_18:
    SafeRelease<IBrowserProgressSessionProvider>(v6);
    goto LABEL_19;
  }
  memset(v19, 0, sizeof(v19));
  v6 = (int *)&this[15].Data4[4];
  UpdatePropertyPosFlagsFromElement((int)this, *(int **)&this[15].Data4[4], v8);
  v11 = *(_DWORD *)&this[15].Data4[4];
  v12 = *(void (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v11 + 36);
  if ( *(_DWORD *)&this[17].Data2 )
    v12(v12, v11, 2, 2);
  else
    v12(v12, v11, 8, 8);
  Value = DirectUI::Element::GetValue(
            (DirectUI::Element *)this,
            (const struct DirectUI::PropertyInfo *)&off_6981ECA4,
            2,
            0);
  CEditElement::_SetThemeOnControl((CEditElement *)this, Value);
  DirectUI::Value::Release(Value);
  if ( (*(int (__thiscall **)(_DWORD, int, HWND, _BYTE *, _BYTE *, int))(*(_DWORD *)*v6 + 68))(
         *(_DWORD *)(*(_DWORD *)*v6 + 68),
         *v6,
         a2,
         v19,
         v19,
         2) < 0 )
    goto LABEL_17;
  v14 = this[17].Data4;
  if ( IUnknown_GetWindow((IUnknown *)*v6, (HWND *)this[17].Data4) < 0 )
    goto LABEL_18;
LABEL_19:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v20);
  return *(HWND *)v14;
}
