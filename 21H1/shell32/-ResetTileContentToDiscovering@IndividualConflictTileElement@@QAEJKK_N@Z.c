/*
 * XREFs of ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QAEJKK_N@Z @ 0x69C31E89
 * Callers:
 *     ?_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AAEXXZ @ 0x69C34041 (-_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AAEXXZ.c)
 *     ?_Initialize@IndividualConflictTileElement@@AAEJPAVDUIXmlParser@DirectUI@@KK_NPAVIndividualConflictsDialogHWNDElement@@PAVElement@3@PAK@Z @ 0x69C34503 (-_Initialize@IndividualConflictTileElement@@AAEJPAVDUIXmlParser@DirectUI@@KK_NPAVIndividualConfl.c)
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AAEJKK@Z @ 0x69C35DCE (-_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AAEJKK@Z.c)
 *     ?_RestoreKeyFocusTile@IndividualConflictsDialogHWNDElement@@AAEJPAVIndividualConflictTileElement@@PAPAV2@@Z @ 0x69C35FA0 (-_RestoreKeyFocusTile@IndividualConflictsDialogHWNDElement@@AAEJPAVIndividualConflictTileElement.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _WPP_SF_Dd@24 @ 0x69A3556C (_WPP_SF_Dd@24.c)
 *     ?_FormatMessageFromId@@YAJHPAGKZZ @ 0x69A61840 (-_FormatMessageFromId@@YAJHPAGKZZ.c)
 *     ?GetDiscoveringString@IndividualConflictsDialogHWNDElement@@QAEPBGXZ @ 0x69C30F1E (-GetDiscoveringString@IndividualConflictsDialogHWNDElement@@QAEPBGXZ.c)
 *     ?SetTileAspect@IndividualConflictTileElement@@QAEX_N@Z @ 0x69C32D24 (-SetTileAspect@IndividualConflictTileElement@@QAEX_N@Z.c)
 */

int __thiscall IndividualConflictTileElement::ResetTileContentToDiscovering(
        IndividualConflictTileElement *this,
        unsigned int a2,
        unsigned int a3,
        bool a4)
{
  DirectUI::Element *v5; // ecx
  DirectUI::Element *v6; // esi
  const unsigned __int16 *DiscoveringString; // eax
  size_t v9; // [esp-4h] [ebp-43Ch]
  size_t v10; // [esp-4h] [ebp-43Ch]
  DirectUI::Element *v11; // [esp+10h] [ebp-428h]
  unsigned int v12; // [esp+14h] [ebp-424h] BYREF
  unsigned __int16 v13[260]; // [esp+18h] [ebp-420h] BYREF
  WCHAR Buffer[266]; // [esp+220h] [ebp-218h] BYREF
  int v15; // [esp+434h] [ebp-4h]

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_Dd(
      10,
      (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      *((_DWORD *)this + 45),
      a2);
  v5 = (DirectUI::Element *)*((_DWORD *)this + 33);
  *((_DWORD *)this + 45) = a2;
  v11 = v5;
  v12 = 0;
  DirectUI::Element::StartDefer(v5, &v12);
  v15 = 0;
  if ( a2 == -1 )
  {
    DirectUI::Element::SetAccName(this, &pszSubIdList);
    DirectUI::Element::SetID(this, L"eltConflictHidden");
  }
  else
  {
    LODWORD(v9) = 520;
    memset(Buffer, 0, v9);
    if ( (_FormatMessageFromId(0x81A9u, Buffer, 0x104u, *((_DWORD *)this + 45) + 1, a3) & 0x80000000) == 0 )
    {
      DirectUI::Element::SetAccName(this, Buffer);
      LODWORD(v10) = 520;
      memset(v13, 0, v10);
      if ( StringCchPrintfW((va_list)this, v13, 260, L"eltConflict%u", *((_DWORD *)this + 45)) >= 0 )
        DirectUI::Element::SetID(this, v13);
    }
  }
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 39), &pszSubIdList);
  DirectUI::Element::SetClass(*((DirectUI::Element **)this + 39), &pszSubIdList);
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 40), &pszSubIdList);
  DirectUI::Element::SetClass(*((DirectUI::Element **)this + 40), &pszSubIdList);
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 39), &pszSubIdList);
  DirectUI::Element::SetClass(*((DirectUI::Element **)this + 39), &pszSubIdList);
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 40), &pszSubIdList);
  DirectUI::Element::SetClass(*((DirectUI::Element **)this + 40), &pszSubIdList);
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 41), &pszSubIdList);
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 42), &pszSubIdList);
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 43), &pszSubIdList);
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 44), &pszSubIdList);
  v6 = (DirectUI::Element *)*((_DWORD *)this + 38);
  DiscoveringString = IndividualConflictsDialogHWNDElement::GetDiscoveringString(
                        *((IndividualConflictsDialogHWNDElement **)this + 33),
                        (int)this);
  DirectUI::Element::SetContentString(v6, DiscoveringString);
  IndividualConflictTileElement::SetTileAspect(this, a4);
  v15 = 1;
  if ( v12 )
    DirectUI::Element::EndDefer(v11, v12);
  return 0;
}
