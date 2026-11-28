/*
 * XREFs of ?_AddItems@CTransferConfirmation@@AAEJHPBUCONFIRM_ITEM_INFO@@@Z @ 0x69BD3832
 * Callers:
 *     ?_GetDialogSettings@CTransferConfirmation@@AAEJXZ @ 0x69BD44D6 (-_GetDialogSettings@CTransferConfirmation@@AAEJXZ.c)
 *     ?_GetElevatedDialogSettings@CTransferConfirmation@@AAEJPBUtagDLGINFO@@@Z @ 0x69BD4CF7 (-_GetElevatedDialogSettings@CTransferConfirmation@@AAEJPBUtagDLGINFO@@@Z.c)
 * Callees:
 *     ?Clear@CConfirmItemInfo@ConfirmationUIUtils@@QAEXXZ @ 0x69BD16EC (-Clear@CConfirmItemInfo@ConfirmationUIUtils@@QAEXXZ.c)
 *     ?Load@CConfirmItemInfo@ConfirmationUIUtils@@QAEJPAUIShellItem@@HH@Z @ 0x69BD2CEA (-Load@CConfirmItemInfo@ConfirmationUIUtils@@QAEJPAUIShellItem@@HH@Z.c)
 */

HRESULT __thiscall CTransferConfirmation::_AddItems(
        CTransferConfirmation *this,
        int a2,
        const struct CONFIRM_ITEM_INFO *a3)
{
  HRESULT v3; // esi
  bool v5; // zf

  v3 = 0;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v3 = ConfirmationUIUtils::CConfirmItemInfo::Load(
             (unsigned __int16 **)this + 49,
             *((struct IShellItem **)this + 13),
             *(_DWORD *)a3,
             *((_DWORD *)a3 + 1));
      if ( !v3 )
        *((_DWORD *)this + 61) = 1;
    }
    else if ( a2 == 2 )
    {
      v3 = ConfirmationUIUtils::CConfirmItemInfo::Load(
             (unsigned __int16 **)this + 49,
             *((struct IShellItem **)this + 14),
             *((_DWORD *)a3 + 2),
             *((_DWORD *)a3 + 3));
      v5 = v3 == 0;
      if ( v3 >= 0 )
      {
        v3 = ConfirmationUIUtils::CConfirmItemInfo::Load(
               (unsigned __int16 **)this + 55,
               *((struct IShellItem **)this + 13),
               *(_DWORD *)a3,
               *((_DWORD *)a3 + 1));
        v5 = v3 == 0;
        if ( v3 < 0 )
        {
          ConfirmationUIUtils::CConfirmItemInfo::Clear((HLOCAL *)this + 49);
          v5 = v3 == 0;
        }
      }
      if ( v5 )
        *((_DWORD *)this + 61) = 2;
    }
    else
    {
      return -2147418113;
    }
  }
  else
  {
    *((_DWORD *)this + 61) = 0;
  }
  return v3;
}
