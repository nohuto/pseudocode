/*
 * XREFs of ?ZOrderManager_GetForwardedMessage@@YGJPAI@Z @ 0x699158EF
 * Callers:
 *     ?ForwardMessage@CZOrderManager@@UAGJPAUHWND__@@IIJ@Z @ 0x69915870 (-ForwardMessage@CZOrderManager@@UAGJPAUHWND__@@IIJ@Z.c)
 *     ?v_WndProc@CWallpaperWindow@@MAEJPAUHWND__@@IIJ@Z @ 0x69C90FB0 (-v_WndProc@CWallpaperWindow@@MAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall ZOrderManager_GetForwardedMessage(UINT *this)
{
  UINT v1; // eax
  unsigned int v3; // esi
  signed int LastError; // eax
  bool v6; // sf

  v1 = CZOrderManager::s_uForwardMessage;
  v3 = 0;
  *this = 0;
  if ( v1 || (v1 = RegisterWindowMessageW(L"ForwardMessage"), (CZOrderManager::s_uForwardMessage = v1) != 0) )
  {
    *this = v1;
  }
  else
  {
    LastError = GetLastError();
    v3 = LastError;
    v6 = LastError < 0;
    if ( LastError > 0 )
    {
      v3 = (unsigned __int16)LastError | 0x80070000;
      v6 = 1;
    }
    if ( !v6 )
      return -2147467259;
  }
  return v3;
}
