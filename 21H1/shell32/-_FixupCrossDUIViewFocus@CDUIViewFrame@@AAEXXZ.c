/*
 * XREFs of ?_FixupCrossDUIViewFocus@CDUIViewFrame@@AAEXXZ @ 0x698E3C46
 * Callers:
 *     ?TranslateAcceleratorVF@CDUIViewFrame@@UAGJPAUtagMSG@@@Z @ 0x698BA100 (-TranslateAcceleratorVF@CDUIViewFrame@@UAGJPAUtagMSG@@@Z.c)
 *     ?_SetFocusToFirstTabStopElement@CDUIViewFrame@@AAEXPAVElement@DirectUI@@@Z @ 0x698E3BC6 (-_SetFocusToFirstTabStopElement@CDUIViewFrame@@AAEXPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z @ 0x699280A1 (-IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CDUIViewFrame::_FixupCrossDUIViewFocus(CDUIViewFrame *this)
{
  int KeyFocusedElement; // eax
  int v2; // edi
  const struct _GUID *v3; // [esp+0h] [ebp-24h]
  void **v4; // [esp+4h] [ebp-20h]
  struct _GUID v5; // [esp+10h] [ebp-14h] BYREF
  int v6; // [esp+20h] [ebp-4h]

  KeyFocusedElement = DirectUI::HWNDElement::GetKeyFocusedElement();
  if ( KeyFocusedElement )
  {
    v2 = (*(int (__thiscall **)(int))(*(_DWORD *)KeyFocusedElement + 140))(KeyFocusedElement);
    if ( (*(unsigned __int8 (__thiscall **)(int, void *))(*(_DWORD *)v2 + 40))(v2, CDUIView::Class) )
    {
      v5.Data1 = 0;
      v6 = 0;
      if ( IUnknown_QueryObject((struct IUnknown *)&_GUID_c401f7ac_9572_42cd_ae05_3bd084270cb1, &v5, v3, v4) >= 0 )
        (*(void (__thiscall **)(_DWORD, unsigned int, int))(*(_DWORD *)v5.Data1 + 44))(
          *(_DWORD *)(*(_DWORD *)v5.Data1 + 44),
          v5.Data1,
          1);
      v6 = 1;
      if ( v5.Data1 )
        (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v5.Data1 + 8))(
          *(_DWORD *)(*(_DWORD *)v5.Data1 + 8),
          v5.Data1);
    }
  }
}
