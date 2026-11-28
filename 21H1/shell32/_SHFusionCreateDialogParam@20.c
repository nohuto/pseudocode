/*
 * XREFs of _SHFusionCreateDialogParam@20 @ 0x69CEDFD5
 * Callers:
 *     ?IndicateProgress@@YGXPBGH@Z @ 0x69AB2530 (-IndicateProgress@@YGXPBGH@Z.c)
 *     ?_SyncThreadProc@CProgressDialog@@AAEKXZ @ 0x69BC39D9 (-_SyncThreadProc@CProgressDialog@@AAEKXZ.c)
 * Callees:
 *     _DelayLoadCC@0 @ 0x69952966 (_DelayLoadCC@0.c)
 *     _SHActivateContext@4 @ 0x69952993 (_SHActivateContext@4.c)
 */

BOOL __fastcall SHFusionCreateDialogParam(
        int a1,
        const WCHAR *a2,
        HWND hWndParent,
        INT_PTR (__cdecl *lpDialogFunc)(HWND, UINT, WPARAM, LPARAM),
        int dwInitParam)
{
  HINSTANCE v5; // edi
  BOOL result; // eax
  HWND DialogParamW; // esi
  LPARAM v9; // [esp-4h] [ebp-10h]
  ULONG_PTR v10; // [esp-4h] [ebp-10h]
  ULONG_PTR ulCookie; // [esp+8h] [ebp-4h] BYREF

  LODWORD(ulCookie) = 0;
  v5 = g_hinst;
  result = SHActivateContext(&ulCookie);
  if ( result )
  {
    if ( g_hActCtx != (HANDLE)-3 )
      DelayLoadCC();
    LODWORD(v9) = dwInitParam;
    DialogParamW = CreateDialogParamW(v5, a2, hWndParent, lpDialogFunc, v9);
    if ( (_DWORD)ulCookie )
    {
      LODWORD(v10) = ulCookie;
      DeactivateActCtx(0, v10);
    }
    return (BOOL)DialogParamW;
  }
  return result;
}
