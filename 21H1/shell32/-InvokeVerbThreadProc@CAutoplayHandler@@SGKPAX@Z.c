/*
 * XREFs of ?InvokeVerbThreadProc@CAutoplayHandler@@SGKPAX@Z @ 0x69B50480
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ?Release@CAutoplayHandler@@UAGKXZ @ 0x69B509C0 (-Release@CAutoplayHandler@@UAGKXZ.c)
 */

DWORD __stdcall CAutoplayHandler::InvokeVerbThreadProc(PCWSTR *a1)
{
  char v1; // al
  CHAR pszDst[64]; // [esp+4h] [ebp-44h] BYREF

  SHUnicodeToAnsi(a1[7], pszDst, 64);
  v1 = SHInvokeCommandOnContextMenu(0, a1[29], a1[28], 0, pszDst);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(16, (int)"~", *((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), v1);
  CAutoplayHandler::Release((CAutoplayHandler *)a1);
  return 0;
}
