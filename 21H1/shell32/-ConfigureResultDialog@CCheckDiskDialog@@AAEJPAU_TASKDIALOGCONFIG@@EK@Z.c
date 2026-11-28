/*
 * XREFs of ?ConfigureResultDialog@CCheckDiskDialog@@AAEJPAU_TASKDIALOGCONFIG@@EK@Z @ 0x69A6821C
 * Callers:
 *     ?_OnCheckDiskComplete@CCheckDiskDialog@@AAEJHK@Z @ 0x69A6BE9C (-_OnCheckDiskComplete@CCheckDiskDialog@@AAEJHK@Z.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __thiscall CCheckDiskDialog::ConfigureResultDialog(
        CCheckDiskDialog *this,
        struct _TASKDIALOGCONFIG *a2,
        char a3,
        unsigned int a4)
{
  int v5; // edx
  char v6; // cl
  int v7; // eax
  size_t v9; // [esp-4h] [ebp-Ch]

  LODWORD(v9) = 96;
  memset(a2, 0, v9);
  a2->cbSize = 96;
  a2->dwFlags = 1;
  a2->hwndParent = (HWND)*((_DWORD *)this + 2);
  a2->hInstance = g_hinst;
  a2->dwCommonButtons = 32;
  a2->pfCallback = (PFTASKDIALOGCALLBACK)CCheckDiskDialog::s_ResultTaskDialogCallback;
  LODWORD(a2->lpCallbackData) = this;
  switch ( a4 )
  {
    case 0u:
    case 4u:
      a2->pszMainInstruction = (PCWSTR)28820;
      v5 = 28830;
      goto LABEL_14;
    case 1u:
    case 2u:
    case 5u:
      a2->pszMainInstruction = (PCWSTR)28832;
      v5 = 28833;
      goto LABEL_14;
    case 7u:
      goto LABEL_12;
    case 8u:
    case 0xCu:
      goto LABEL_13;
    case 9u:
      a2->pszMainInstruction = (PCWSTR)28862;
      v5 = 28863;
      goto LABEL_14;
    case 0xAu:
      a2->pszMainInstruction = (PCWSTR)28866;
      v5 = 28867;
      goto LABEL_14;
    case 0xBu:
      a2->pszMainInstruction = (PCWSTR)28868;
      v5 = 28869;
      goto LABEL_14;
    case 0xDu:
      v6 = *((_BYTE *)this + 36);
      v5 = v6 != 0 ? 28857 : 28886;
      v7 = v6 != 0 ? 0 : 0x1D;
      goto LABEL_10;
    default:
      if ( *((_BYTE *)this + 36) )
      {
        v5 = *((_DWORD *)this + 14) != 0 ? 28827 : 28857;
        v7 = *((_DWORD *)this + 14) != 0 ? 0xFFFFFFE2 : 0;
LABEL_10:
        a2->pszMainInstruction = (PCWSTR)(v7 + 28856);
      }
      else if ( a3 )
      {
LABEL_12:
        a2->pszMainInstruction = (PCWSTR)28824;
        v5 = 28831;
      }
      else
      {
LABEL_13:
        v5 = 28861;
        a2->pszMainInstruction = (PCWSTR)28860;
      }
LABEL_14:
      a2->pszContent = (PCWSTR)v5;
      return 0;
  }
}
