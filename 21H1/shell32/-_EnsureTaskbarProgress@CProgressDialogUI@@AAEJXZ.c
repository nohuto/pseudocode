/*
 * XREFs of ?_EnsureTaskbarProgress@CProgressDialogUI@@AAEJXZ @ 0x69BC2494
 * Callers:
 *     ?EndDialog@CProgressDialogUI@@QAEXXZ @ 0x69BBF4E8 (-EndDialog@CProgressDialogUI@@QAEXXZ.c)
 *     ?_DisplayDialog@CProgressDialogUI@@AAEXXZ @ 0x69BC23AC (-_DisplayDialog@CProgressDialogUI@@AAEXXZ.c)
 *     ?_SetProgressState@CProgressDialogUI@@AAEJK@Z @ 0x69BC3169 (-_SetProgressState@CProgressDialogUI@@AAEJK@Z.c)
 *     ?_UpdateProgressBar@CProgressDialogUI@@AAEJXZ @ 0x69BC41A4 (-_UpdateProgressBar@CProgressDialogUI@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall CProgressDialogUI::_EnsureTaskbarProgress(CProgressDialogUI *this)
{
  LPVOID *v1; // ecx
  HRESULT result; // eax

  v1 = (LPVOID *)((char *)this + 172);
  result = 0;
  if ( !*v1 )
    return CoCreateInstance(&CLSID_TaskbarList, 0, 1u, &_GUID_ea1afb91_9e28_4b86_90e9_9e9f8a5eefaf, v1);
  return result;
}
