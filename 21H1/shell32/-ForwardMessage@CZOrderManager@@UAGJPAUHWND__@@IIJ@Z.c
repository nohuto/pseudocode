/*
 * XREFs of ?ForwardMessage@CZOrderManager@@UAGJPAUHWND__@@IIJ@Z @ 0x69915870
 * Callers:
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IAEXIIJ@Z @ 0x699155DA (-_OnSystemParametersChanged@CDesktopBrowser@@IAEXIIJ@Z.c)
 * Callees:
 *     ?ZOrderManager_GetForwardedMessage@@YGJPAI@Z @ 0x699158EF (-ZOrderManager_GetForwardedMessage@@YGJPAI@Z.c)
 *     _DSA_GetItem@12 @ 0x69963250 (_DSA_GetItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CZOrderManager::ForwardMessage(CZOrderManager *this, HWND a2, unsigned int a3, unsigned int a4, int a5)
{
  int ForwardedMessage; // ebx
  _DWORD *v6; // edi
  int v7; // esi
  HWND v9; // ebx
  WPARAM v10; // [esp-8h] [ebp-40h]
  LPARAM v11; // [esp+0h] [ebp-38h]
  int v12; // [esp+10h] [ebp-28h]
  _DWORD v13[7]; // [esp+14h] [ebp-24h] BYREF
  HWND pitem; // [esp+30h] [ebp-8h] BYREF

  pitem = a2;
  ForwardedMessage = ZOrderManager_GetForwardedMessage((unsigned int *)v11);
  v12 = ForwardedMessage;
  if ( ForwardedMessage >= 0 )
  {
    memset(&v13[4], 0, 12);
    v6 = (_DWORD *)*((_DWORD *)this + 2);
    v13[2] = a4;
    v13[0] = a2;
    v13[1] = a3;
    v13[3] = a5;
    if ( v6 )
      v6 = (_DWORD *)*v6;
    v7 = 0;
    if ( (int)v6 > 0 )
    {
      v9 = pitem;
      do
      {
        pitem = 0;
        if ( DSA_GetItem(*((HDSA *)this + 2), v7, &pitem) && pitem != v9 )
        {
          HIDWORD(v10) = v13;
          LODWORD(v10) = 0;
          SendMessageW(pitem, CZOrderManager::s_uForwardMessage, v10, v11);
        }
        ++v7;
      }
      while ( v7 < (int)v6 );
      return v12;
    }
  }
  return ForwardedMessage;
}
