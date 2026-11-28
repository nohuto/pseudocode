/*
 * XREFs of ?_OnCommand@CTransferConfirmation@@AAEHHHPAUHWND__@@@Z @ 0x69BD56D6
 * Callers:
 *     ?_ConfirmDialogProc@CTransferConfirmation@@EAEHPAUHWND__@@IIJ@Z @ 0x69BD3A80 (-_ConfirmDialogProc@CTransferConfirmation@@EAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z @ 0x69968833 (-SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z.c)
 *     ?_OnLaunchDiskCleanup@CTransferConfirmation@@AAEXXZ @ 0x69BD5DFD (-_OnLaunchDiskCleanup@CTransferConfirmation@@AAEXXZ.c)
 *     ?_OnSwitch@CTransferConfirmation@@AAEXXZ @ 0x69BD5FBA (-_OnSwitch@CTransferConfirmation@@AAEXXZ.c)
 *     ?_TryClose@CTransferConfirmation@@AAEXXZ @ 0x69BD688D (-_TryClose@CTransferConfirmation@@AAEXXZ.c)
 */

int __thiscall CTransferConfirmation::_OnCommand(CTransferConfirmation *this, int a2, int nResult, HWND nResult_4)
{
  int v4; // ebx
  int v6; // ecx
  int v7; // eax
  _BYTE v9[12]; // [esp-4h] [ebp-10h]
  const unsigned __int16 *v10; // [esp+0h] [ebp-Ch]
  unsigned int v11; // [esp+4h] [ebp-8h]

  v4 = 0;
  if ( nResult <= 7 )
  {
    switch ( nResult )
    {
      case 7:
        *((_DWORD *)this + 21) = 1;
        break;
      case 1:
        *((_DWORD *)this + 21) = 3;
        break;
      case 2:
        *((_DWORD *)this + 21) = 4;
        break;
      default:
        v6 = 2;
        if ( nResult == 4 )
        {
          if ( *((_DWORD *)this + 63) )
          {
            CTransferConfirmation::_TryClose(this);
            v6 = 8;
          }
          else
          {
            *((_DWORD *)this + 22) = 0;
          }
          *((_DWORD *)this + 21) = v6;
        }
        else
        {
          if ( nResult != 6 )
            goto LABEL_22;
          *((_DWORD *)this + 21) = 0;
        }
        break;
    }
    goto LABEL_21;
  }
  switch ( nResult )
  {
    case 100:
      *((_DWORD *)this + 21) = 7;
LABEL_21:
      v4 = 1;
      break;
    case 1001:
      CTransferConfirmation::_OnLaunchDiskCleanup(this);
      break;
    case 16911:
      CTransferConfirmation::_OnSwitch(this);
      break;
  }
LABEL_22:
  if ( !a2 )
  {
    if ( nResult == 16663 )
    {
      *((_DWORD *)this + 22) = SendDlgItemMessageW((HWND)*((_DWORD *)this + 2), 16663, 0xF0u, 0LL, *(LPARAM *)&v9[4]) == 1;
    }
    else if ( nResult == 16978 )
    {
      v7 = SendDlgItemMessageW((HWND)*((_DWORD *)this + 2), 16978, 0xF0u, 0LL, *(LPARAM *)&v9[4]);
      SHRegSetDWORD(
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncRootManager",
        HKEY_CURRENT_USER,
        (const WCHAR *)&stru_6988BB68,
        (const unsigned __int16 *)(v7 == 1),
        v10,
        v11);
    }
  }
  if ( !v4 )
    return 0;
  *(_DWORD *)v9 = nResult;
  EndDialog(*((HWND *)this + 2), *(INT_PTR *)v9);
  return 1;
}
