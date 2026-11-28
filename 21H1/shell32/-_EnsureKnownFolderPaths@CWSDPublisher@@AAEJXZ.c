/*
 * XREFs of ?_EnsureKnownFolderPaths@CWSDPublisher@@AAEJXZ @ 0x69B8E1B0
 * Callers:
 *     ?_GetItemToPublish@CWSDPublisher@@AAEJPAUIShellItem@@_NPAPAU2@@Z @ 0x69B8E5F4 (-_GetItemToPublish@CWSDPublisher@@AAEJPAUIShellItem@@_NPAPAU2@@Z.c)
 * Callees:
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 */

HRESULT __thiscall CWSDPublisher::_EnsureKnownFolderPaths(PWSTR *this)
{
  HRESULT v2; // esi
  _DWORD *v3; // eax
  int v4; // ecx

  v2 = 0;
  if ( this[273] || (v2 = SHGetKnownFolderPath(&FOLDERID_Libraries, 0x1000u, 0, this + 273), v2 >= 0) )
  {
    if ( !this[274] )
    {
      v2 = SHGetKnownFolderPath(&FOLDERID_Desktop, 0x1000u, 0, this + 274);
      if ( v2 < 0 )
      {
        v3 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
        {
          v4 = 197;
          goto LABEL_11;
        }
      }
    }
  }
  else
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    {
      v4 = 196;
LABEL_11:
      WPP_SF_d(v4, (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids, v3[24], v3[25], v2);
    }
  }
  return v2;
}
