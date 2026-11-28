/*
 * XREFs of ?OnEvent@CManageLibraryDialog@@MAEXPAUEvent@DirectUI@@@Z @ 0x69BFC910
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x698F2DC6 (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     ?LaunchMSHelpTopic@@YGJPBG@Z @ 0x69A41AF2 (-LaunchMSHelpTopic@@YGJPBG@Z.c)
 *     ?_HandleAddLocation@CManageLibraryLocationBase@@IAEXXZ @ 0x69CA0D41 (-_HandleAddLocation@CManageLibraryLocationBase@@IAEXXZ.c)
 *     ?_HandleRemoveLocation@CManageLibraryLocationBase@@IAEXXZ @ 0x69CA10E5 (-_HandleRemoveLocation@CManageLibraryLocationBase@@IAEXXZ.c)
 *     ?_OnOK@CManageLibraryLocationBase@@IAEJXZ @ 0x69CA213C (-_OnOK@CManageLibraryLocationBase@@IAEJXZ.c)
 */

void __thiscall CManageLibraryDialog::OnEvent(HWND *this, struct DirectUI::Event *a2)
{
  HWND v3; // eax
  unsigned __int16 ID; // si
  INT_PTR v5; // [esp-4h] [ebp-10h]
  int (__stdcall *v6)(_DWORD); // [esp+8h] [ebp-4h] BYREF

  if ( *((_DWORD *)a2 + 3) == 2 )
  {
    v6 = DirectUI::Button::Click;
    if ( !operator==((_DWORD *)a2 + 1, &v6) )
      goto LABEL_17;
    v3 = *(HWND *)a2;
    if ( *(HWND *)a2 == this[131] )
    {
      if ( CManageLibraryLocationBase::_OnOK((CManageLibraryLocationBase *)(this + 41)) >= 0 )
      {
        LODWORD(v5) = 1;
        EndDialog(this[126], v5);
      }
    }
    else
    {
      if ( v3 == this[132] )
      {
        LODWORD(v5) = 2;
        *((_BYTE *)a2 + 8) = 1;
        EndDialog(this[126], v5);
        goto LABEL_17;
      }
      if ( v3 == this[128] )
      {
        CManageLibraryLocationBase::_HandleAddLocation((CManageLibraryLocationBase *)(this + 41));
      }
      else
      {
        if ( v3 != this[129] )
          goto LABEL_17;
        CManageLibraryLocationBase::_HandleRemoveLocation((CManageLibraryLocationBase *)(this + 41));
      }
    }
  }
  else
  {
    if ( *((_DWORD *)a2 + 3) != 1 )
      goto LABEL_17;
    v6 = DirectUI::Button::Click;
    if ( !operator==((_DWORD *)a2 + 1, &v6) )
      goto LABEL_17;
    ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
    if ( ID != (unsigned __int16)StrToID(L"lnkHelp") )
      goto LABEL_17;
    LaunchMSHelpTopic(L"mshelp://windows/?id=0c6ccc80-7c10-4cf4-a351-a0321b12fc78");
  }
  *((_BYTE *)a2 + 8) = 1;
LABEL_17:
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::HWNDElement::OnEvent((DirectUI::HWNDElement *)this, a2);
}
