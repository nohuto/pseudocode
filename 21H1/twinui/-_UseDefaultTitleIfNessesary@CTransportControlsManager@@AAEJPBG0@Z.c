/*
 * XREFs of ?_UseDefaultTitleIfNessesary@CTransportControlsManager@@AAEJPBG0@Z @ 0x103CB17C
 * Callers:
 *     ?_BindNameAndArtist@CTransportControlsManager@@AAEJXZ @ 0x103C9D68 (-_BindNameAndArtist@CTransportControlsManager@@AAEJXZ.c)
 * Callees:
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     ?SetArtistName@CTransportControlsElement@@QAEJPBG@Z @ 0x103C4984 (-SetArtistName@CTransportControlsElement@@QAEJPBG@Z.c)
 *     ?SetStreamName@CTransportControlsElement@@QAEJPBG@Z @ 0x103C4AFA (-SetStreamName@CTransportControlsElement@@QAEJPBG@Z.c)
 *     ?_BindAppDetails@CTransportControlsManager@@AAEJXZ @ 0x103C9BBA (-_BindAppDetails@CTransportControlsManager@@AAEJXZ.c)
 */

int __thiscall CTransportControlsManager::_UseDefaultTitleIfNessesary(
        DirectUI::Element ***this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v3; // esi
  int v5; // eax

  v3 = 0;
  if ( a2 && *a2 || a3 && *a3 )
  {
    if ( !a2 || !*a2 || a3 && *a3 )
      return v3;
    v5 = CTransportControlsElement::SetArtistName(this[1], (unsigned __int16 *)&pszDefault);
    goto LABEL_12;
  }
  v3 = CTransportControlsElement::SetStreamName((CTransportControlsElement *)this[1], (unsigned __int16 *)&pszDefault);
  if ( v3 >= 0 )
  {
    v5 = CTransportControlsManager::_BindAppDetails((CTransportControlsElement **)this);
LABEL_12:
    v3 = v5;
    if ( v5 >= 0 )
      return v3;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      24,
      (int)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      v3);
  }
  return v3;
}
