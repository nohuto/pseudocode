/*
 * XREFs of ?_InitMainUI@CConflictResolutionDlg@@AAEJXZ @ 0x69BF99D8
 * Callers:
 *     ?OnInitDialog@CConflictResolutionDlg@@MAEJIJ@Z @ 0x69BF8900 (-OnInitDialog@CConflictResolutionDlg@@MAEJIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHFormatResMessageArgAlloc @ 0x698C3157 (_SHFormatResMessageArgAlloc.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_InitFileConflictUI@CConflictResolutionDlg@@AAEJXZ @ 0x69BF95F9 (-_InitFileConflictUI@CConflictResolutionDlg@@AAEJXZ.c)
 *     ?_InitItems@CConflictResolutionDlg@@AAEJXZ @ 0x69BF97D7 (-_InitItems@CConflictResolutionDlg@@AAEJXZ.c)
 *     ?_InitSyncConflictUI@CConflictResolutionDlg@@AAEJXZ @ 0x69BF9EA3 (-_InitSyncConflictUI@CConflictResolutionDlg@@AAEJXZ.c)
 */

int __thiscall CConflictResolutionDlg::_InitMainUI(CConflictResolutionDlg *this)
{
  int inited; // ebx
  int v3; // eax
  int v4; // eax
  int v5; // ecx
  int v6; // eax
  int v7; // eax
  int v9; // [esp-8h] [ebp-1Ch]
  HLOCAL hMem; // [esp+Ch] [ebp-8h] BYREF

  v9 = *((_DWORD *)this + 57);
  inited = (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v9 + 12))(
             *(_DWORD *)(*(_DWORD *)v9 + 12),
             v9,
             (char *)this + 208);
  if ( inited >= 0 )
  {
    inited = CConflictResolutionDlg::_InitItems((struct DirectUI::Element **)this);
    if ( inited >= 0 )
    {
      v3 = *((_DWORD *)this + 56);
      if ( (*(_BYTE *)(v3 + 4) & 1) != 0 )
      {
        if ( *(_DWORD *)(v3 + 20)
          && SHFormatResMessageArgAlloc((int)g_hinst, 17039, (LPWSTR)&hMem, *(_DWORD *)(v3 + 20)) >= 0 )
        {
          DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 46), (const unsigned __int16 *)hMem);
          LocalFree(hMem);
        }
      }
      else
      {
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 46), 0);
      }
      v4 = *((_DWORD *)this + 56);
      if ( (*(_BYTE *)(v4 + 4) & 2) == 0 )
      {
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 47), 0);
        v4 = *((_DWORD *)this + 56);
      }
      v5 = *(_DWORD *)(v4 + 4);
      if ( (v5 & 0x20) != 0 )
      {
        *((_BYTE *)this + 213) = 1;
        v5 = *(_DWORD *)(v4 + 4);
      }
      if ( (v5 & 0x80u) != 0 )
        *((_BYTE *)this + 214) = 1;
      v6 = *(_DWORD *)(v4 + 8);
      if ( v6 > 0 )
      {
        if ( v6 <= 2 )
        {
          v7 = CConflictResolutionDlg::_InitFileConflictUI(this);
          goto LABEL_19;
        }
        if ( v6 == 3 )
        {
          v7 = CConflictResolutionDlg::_InitSyncConflictUI(this);
LABEL_19:
          inited = v7;
          goto LABEL_21;
        }
      }
      inited = -2147024809;
    }
  }
LABEL_21:
  DirectUI::CCBase::SetNotifyHandler(
    *((DirectUI::CCBase **)this + 50),
    (int (__stdcall *)(unsigned int, unsigned int, int, int *, void *))CConflictResolutionDlg::s_HelpNotifyHandler,
    this);
  DirectUI::CCBase::SetNotifyHandler(
    *((DirectUI::CCBase **)this + 49),
    (int (__stdcall *)(unsigned int, unsigned int, int, int *, void *))CConflictResolutionDlg::s_ResolveNotifyHandler,
    this);
  DirectUI::HWNDElement::SetParentSizeControl(*((DirectUI::HWNDElement **)this + 43), 1);
  DirectUI::HWNDElement::SetScreenCenter(*((DirectUI::HWNDElement **)this + 43), 1);
  DirectUI::Element::SetAccessible(*((DirectUI::Element **)this + 43), 1);
  DirectUI::Element::SetAccRole(*((DirectUI::Element **)this + 43), 16);
  DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 43), 1);
  (*(void (__thiscall **)(_DWORD))(**((_DWORD **)this + 48) + 84))(*((_DWORD *)this + 48));
  return inited;
}
