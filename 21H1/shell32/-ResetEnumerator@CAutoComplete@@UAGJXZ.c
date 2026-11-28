/*
 * XREFs of ?ResetEnumerator@CAutoComplete@@UAGJXZ @ 0x69BA1110
 * Callers:
 *     <none>
 * Callees:
 *     ?_StopSearch@CAutoComplete@@IAEXXZ @ 0x698C202D (-_StopSearch@CAutoComplete@@IAEXXZ.c)
 *     ?_StartCompletion@CAutoComplete@@IAEXHH@Z @ 0x698EEBBB (-_StartCompletion@CAutoComplete@@IAEXHH@Z.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 */

int __stdcall CAutoComplete::ResetEnumerator(CAutoComplete *this)
{
  struct _DPA *v1; // eax
  HWND v2; // eax

  CAutoComplete::_StopSearch((CAutoComplete *)((char *)this - 8));
  v1 = (struct _DPA *)*((_DWORD *)this + 279);
  *((_DWORD *)this + 268) = 0;
  if ( v1 )
    DPA_DestroyCallback(v1, CAutoComplete::_DPADestroyCallback, 0);
  v2 = (HWND)*((_DWORD *)this + 291);
  *((_DWORD *)this + 279) = 0;
  if ( v2 && IsWindowVisible(v2) )
    CAutoComplete::_StartCompletion((CAutoComplete *)((char *)this - 8), 0, 1);
  return 0;
}
