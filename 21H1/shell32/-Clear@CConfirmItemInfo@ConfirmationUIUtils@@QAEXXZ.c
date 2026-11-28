/*
 * XREFs of ?Clear@CConfirmItemInfo@ConfirmationUIUtils@@QAEXXZ @ 0x69BD16EC
 * Callers:
 *     ??1CConfirmItemInfo@ConfirmationUIUtils@@QAE@XZ @ 0x69BD0FE0 (--1CConfirmItemInfo@ConfirmationUIUtils@@QAE@XZ.c)
 *     ?Load@CConfirmItemInfo@ConfirmationUIUtils@@QAEJPAUIShellItem@@HH@Z @ 0x69BD2CEA (-Load@CConfirmItemInfo@ConfirmationUIUtils@@QAEJPAUIShellItem@@HH@Z.c)
 *     ?_AddItems@CTransferConfirmation@@AAEJHPBUCONFIRM_ITEM_INFO@@@Z @ 0x69BD3832 (-_AddItems@CTransferConfirmation@@AAEJHPBUCONFIRM_ITEM_INFO@@@Z.c)
 *     ?_FreeDialogSettings@CTransferConfirmation@@AAEJXZ @ 0x69BD43CE (-_FreeDialogSettings@CTransferConfirmation@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall ConfirmationUIUtils::CConfirmItemInfo::Clear(HLOCAL *this)
{
  HLOCAL v2; // ecx
  HLOCAL v3; // [esp-4h] [ebp-Ch]
  HLOCAL v4; // [esp-4h] [ebp-Ch]
  HLOCAL v5; // [esp-4h] [ebp-Ch]

  v2 = *this;
  if ( v2 )
  {
    *this = 0;
    (*(void (__thiscall **)(_DWORD, HLOCAL))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  LocalFree(this[1]);
  v3 = this[2];
  this[1] = 0;
  CoTaskMemFree(v3);
  v4 = this[3];
  this[2] = 0;
  CoTaskMemFree(v4);
  v5 = this[4];
  this[3] = 0;
  CoTaskMemFree(v5);
  this[4] = 0;
}
