/*
 * XREFs of ?SetInfoBarMessage@CInfoBar@@QAEJPAUIInfoBarMessage@@@Z @ 0x69BF2BD3
 * Callers:
 *     ?Inform@CInfoBarHostModuleInner@@UAGJPAUIInfoBarMessage@@@Z @ 0x69BF2830 (-Inform@CInfoBarHostModuleInner@@UAGJPAUIInfoBarMessage@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CInfoBar::SetInfoBarMessage(IUnknown **this, IUnknown *punk)
{
  _DWORD *v3; // ebx
  int v4; // esi
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // eax
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // eax
  LPVOID pv; // [esp+Ch] [ebp-Ch] BYREF
  _BYTE v11[4]; // [esp+10h] [ebp-8h] BYREF

  v3 = this + 37;
  IUnknown_Set(this + 37, punk);
  v4 = (*(int (__thiscall **)(_DWORD, _DWORD, char *, _BYTE *))(*(_DWORD *)*v3 + 12))(
         *(_DWORD *)(*(_DWORD *)*v3 + 12),
         *v3,
         (char *)this + 132,
         v11);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, _DWORD, LPVOID *))(*(_DWORD *)*v3 + 16))(
           *(_DWORD *)(*(_DWORD *)*v3 + 16),
           *v3,
           &pv);
    if ( v4 >= 0 )
    {
      v5 = StrToID(L"Message");
      Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v5);
      DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
      v7 = StrToID(L"InfoBarRoot");
      v8 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v7);
      DirectUI::Element::SetAccName(v8, (const unsigned __int16 *)pv);
      CoTaskMemFree(pv);
    }
  }
  return v4;
}
