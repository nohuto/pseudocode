/*
 * XREFs of ?Net_DisconnectDrive@@YGHG@Z @ 0x69C6FE7F
 * Callers:
 *     ?DDEConv_Release@@YGJPAU_DDECONV@@@Z @ 0x69C6DF64 (-DDEConv_Release@@YGJPAU_DDECONV@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __fastcall Net_DisconnectDrive(WCHAR a1)
{
  WCHAR Name; // [esp+0h] [ebp-Ch] BYREF
  wchar_t v3[3]; // [esp+2h] [ebp-Ah] BYREF

  wcscpy(v3, L":");
  Name = a1;
  return WNetCancelConnection2W(&Name, 0, 0) == 0;
}
