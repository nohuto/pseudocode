/*
 * XREFs of ?ConfigureProgressDialog@CCheckDiskDialog@@AAEJPAU_TASKDIALOGCONFIG@@E@Z @ 0x69A68187
 * Callers:
 *     ?_StateTaskDialogCallback@CCheckDiskDialog@@AAEJPAUHWND__@@IIJJ@Z @ 0x69A6C36A (-_StateTaskDialogCallback@CCheckDiskDialog@@AAEJPAUHWND__@@IIJJ@Z.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __thiscall CCheckDiskDialog::ConfigureProgressDialog(
        CCheckDiskDialog *this,
        struct _TASKDIALOGCONFIG *a2,
        unsigned __int8 a3)
{
  HWND v4; // eax
  TASKDIALOG_FLAGS v5; // ecx
  int v6; // eax
  int result; // eax
  size_t v8; // [esp-4h] [ebp-Ch]

  LODWORD(v8) = 92;
  memset(&a2->hwndParent, 0, v8);
  a2->cbSize = 96;
  v4 = (HWND)*((_DWORD *)this + 3);
  a2->cButtons = 0;
  a2->hwndParent = v4;
  a2->hInstance = g_hinst;
  v5 = a3 != 0 ? 8 : 0;
  a2->dwCommonButtons = 8;
  a2->dwFlags = v5;
  a2->dwFlags = v5 | (*((_DWORD *)this + 14) != 0 ? 512 : 1024);
  if ( *((_BYTE *)this + 36) )
    v6 = *((_DWORD *)this + 14) != 0 ? 28871 : 28843;
  else
    v6 = 28842;
  a2->pszMainInstruction = (PCWSTR)v6;
  result = 0;
  LODWORD(a2->lpCallbackData) = this;
  a2->pfCallback = (PFTASKDIALOGCALLBACK)CCheckDiskDialog::s_TaskDialogCallback;
  a2->pszContent = &pszSubIdList;
  return result;
}
