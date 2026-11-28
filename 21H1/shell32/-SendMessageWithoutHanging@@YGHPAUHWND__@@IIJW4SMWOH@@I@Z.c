/*
 * XREFs of ?SendMessageWithoutHanging@@YGHPAUHWND__@@IIJW4SMWOH@@I@Z @ 0x69913699
 * Callers:
 *     ?SHChangeNotifyTransmit@@YGXJIPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69913564 (-SHChangeNotifyTransmit@@YGXJIPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?TransmitSuspendResume@@YGHPAUHWND__@@KPBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z @ 0x69AB453B (-TransmitSuspendResume@@YGHPAUHWND__@@KPBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z.c)
 *     ?s_DeregisterRogue@CChangeRouterProxy@@SGHK@Z @ 0x69AB4D72 (-s_DeregisterRogue@CChangeRouterProxy@@SGHK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsNTUserPresent@@YG_NXZ @ 0x69A5ED07 (-IsNTUserPresent@@YG_NXZ.c)
 *     ?Log_GetLastErrorMsg@in1diag3@details@wil@@YAKPAXIPBD1ZZ @ 0x69AB3A5E (-Log_GetLastErrorMsg@in1diag3@details@wil@@YAKPAXIPBD1ZZ.c)
 */

BOOL __fastcall SendMessageWithoutHanging(char *a1, UINT a2, WPARAM wParam, int a4, int a5)
{
  int v7; // esi
  DWORD LastError; // eax
  LPARAM v10; // [esp-Ch] [ebp-24h]
  LPARAM v11; // [esp+0h] [ebp-18h]
  UINT fuFlags; // [esp+10h] [ebp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [esp+1Ch] [ebp+4h]

  if ( a4 == 1 )
    return SendNotifyMessageW((HWND)a1, a2, wParam, v11);
  HIDWORD(v10) = a5;
  LODWORD(v10) = 50;
  v7 = 0;
  if ( (unsigned int)SendMessageTimeoutW((HWND)a1, a2, wParam, v10, (UINT)&fuFlags, v11, (PDWORD_PTR)HIDWORD(v11)) )
    return 1;
  LastError = GetLastError();
  if ( LastError == 1400 )
    return v7;
  if ( LastError == 1460 && !IsNTUserPresent() )
  {
    wil::details::in1diag3::Log_GetLastErrorMsg(
      retaddr,
      (void *)0x7D,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
      "SCNNotify SendMessageWithoutHanging(0x%x, 0x%x, 0x%x, 0x%x): SendMessageTimeout timed out. Message possibly still in queue.",
      a1,
      a2,
      wParam);
    return 1;
  }
  return SendNotifyMessageW((HWND)a1, a2, wParam, v11);
}
