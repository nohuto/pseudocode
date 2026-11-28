/*
 * XREFs of _TaskDialog@32 @ 0x69CEE87F
 * Callers:
 *     _ShowElevationPromptSuppressedError@4 @ 0x69A6792C (_ShowElevationPromptSuppressedError@4.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 */

HRESULT __stdcall TaskDialog(
        HWND hwndOwner,
        HINSTANCE hInstance,
        PCWSTR pszWindowTitle,
        PCWSTR pszMainInstruction,
        PCWSTR pszContent,
        TASKDIALOG_COMMON_BUTTON_FLAGS dwCommonButtons,
        PCWSTR pszIcon,
        int *pnButton)
{
  int (__thiscall *v8)(_DWORD, HWND, HINSTANCE, PCWSTR, PCWSTR, PCWSTR, TASKDIALOG_COMMON_BUTTON_FLAGS, PCWSTR, int *); // esi

  v8 = (int (__thiscall *)(_DWORD, HWND, HINSTANCE, PCWSTR, PCWSTR, PCWSTR, TASKDIALOG_COMMON_BUTTON_FLAGS, PCWSTR, int *))dword_69D433F4;
  if ( dword_69D433F4 == -1 )
  {
    _GetProcFromComCtl32((HMODULE *)&dword_69D433F4, "TaskDialog");
    v8 = (int (__thiscall *)(_DWORD, HWND, HINSTANCE, PCWSTR, PCWSTR, PCWSTR, TASKDIALOG_COMMON_BUTTON_FLAGS, PCWSTR, int *))dword_69D433F4;
  }
  if ( v8 )
    return v8(
             v8,
             hwndOwner,
             hInstance,
             pszWindowTitle,
             pszMainInstruction,
             pszContent,
             dwCommonButtons,
             pszIcon,
             pnButton);
  else
    return -2147467259;
}
