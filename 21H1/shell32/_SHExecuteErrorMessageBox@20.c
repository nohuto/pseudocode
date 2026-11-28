/*
 * XREFs of _SHExecuteErrorMessageBox@20 @ 0x69AD6C50
 * Callers:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69904CA0 (-InvokeCommand@CRegistryVerbsContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_TryErrorMsgBox@CShellExecute@@AAEXK@Z @ 0x6997476E (-_TryErrorMsgBox@CShellExecute@@AAEXK@Z.c)
 *     _SHRunDLLProcess@20 @ 0x69A6724B (_SHRunDLLProcess@20.c)
 * Callees:
 *     _IsDesktopBandWindow@4 @ 0x69AA1D5A (_IsDesktopBandWindow@4.c)
 *     ?_ExecErrorMsgBox@@YGXPAUHWND__@@PBG1K@Z @ 0x69AD650D (-_ExecErrorMsgBox@@YGXPAUHWND__@@PBG1K@Z.c)
 *     ?_ExecuteModernErrorDialog@@YGJPAUHWND__@@JII@Z @ 0x69AD6AF5 (-_ExecuteModernErrorDialog@@YGJPAUHWND__@@JII@Z.c)
 */

void __userpurge SHExecuteErrorMessageBox(
        HWND a1@<ecx>,
        unsigned int *a2@<ebx>,
        int a3,
        HWND a4,
        DWORD dwMessageId,
        HWND a6,
        HWND a7)
{
  DWORD v7; // esi
  HWND v8; // edi
  const unsigned __int16 *v9; // [esp+0h] [ebp-Ch]
  unsigned int v10; // [esp+4h] [ebp-8h]

  v7 = dwMessageId;
  v8 = a4;
  if ( (dwMessageId != -2147024703 && dwMessageId != -2147024680
     || _ExecuteModernErrorDialog((HWND)dwMessageId, a4, a2, (HWND)dwMessageId, a1, (int)a1, (unsigned int)v9, v10) == -2147221164)
    && a3 )
  {
    if ( (dwMessageId & 0x1FFF0000) == 0x70000 )
      v7 = (unsigned __int16)dwMessageId;
    if ( a4 )
      v8 = IsDesktopBandWindow(a4) ? a4 : 0;
    _ExecErrorMsgBox(a7, v8, a6, v7, v9, v10);
  }
}
