/*
 * XREFs of ?_SetDialog@CTransferConfirmation@@AAEXH@Z @ 0x69BD618E
 * Callers:
 *     ?_GetDialogSettings@CTransferConfirmation@@AAEJXZ @ 0x69BD44D6 (-_GetDialogSettings@CTransferConfirmation@@AAEJXZ.c)
 *     ?_GetElevatedDialogSettings@CTransferConfirmation@@AAEJPBUtagDLGINFO@@@Z @ 0x69BD4CF7 (-_GetElevatedDialogSettings@CTransferConfirmation@@AAEJPBUtagDLGINFO@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CTransferConfirmation::_SetDialog(CTransferConfirmation *this, int a2)
{
  int v2; // eax

  v2 = a2;
  if ( (*((_BYTE *)this + 12) & 0x20) == 0 )
  {
    if ( a2 > 16907 )
    {
      switch ( a2 )
      {
        case 16913:
          v2 = 16914;
          break;
        case 16935:
          v2 = 16936;
          break;
        case 16939:
          v2 = 16940;
          break;
      }
    }
    else
    {
      switch ( a2 )
      {
        case 16907:
          v2 = 16908;
          break;
        case 16896:
          v2 = 16897;
          break;
        case 16898:
          v2 = 16899;
          break;
        case 16902:
          v2 = 16903;
          break;
        case 16904:
          v2 = 16905;
          break;
      }
    }
  }
  if ( v2 == 16902 )
  {
    v2 = 16898;
  }
  else if ( v2 == 16903 )
  {
    v2 = 16899;
  }
  *((_DWORD *)this + 47) = v2;
}
