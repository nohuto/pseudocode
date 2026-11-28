/*
 * XREFs of ?_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ @ 0x1803F662C
 * Callers:
 *     ?EndDialog@CProgressDialogUI@@QEAAXXZ @ 0x1803F2CDC (-EndDialog@CProgressDialogUI@@QEAAXXZ.c)
 *     ?_DisplayDialog@CProgressDialogUI@@AEAAXXZ @ 0x1803F64EC (-_DisplayDialog@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_SetProgressState@CProgressDialogUI@@AEAAJK@Z @ 0x1803F7688 (-_SetProgressState@CProgressDialogUI@@AEAAJK@Z.c)
 *     ?_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ @ 0x1803F8D20 (-_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CProgressDialogUI::_EnsureTaskbarProgress(CProgressDialogUI *this)
{
  LPVOID *ppv; // rcx
  HRESULT result; // eax

  ppv = (LPVOID *)((char *)this + 272);
  result = 0;
  if ( !*ppv )
    return CoCreateInstance(&CLSID_TaskbarList, 0LL, 1u, &GUID_ea1afb91_9e28_4b86_90e9_9e9f8a5eefaf, ppv);
  return result;
}
