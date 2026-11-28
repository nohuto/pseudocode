/*
 * XREFs of _SHProcessMessagesUntilTimeout@12 @ 0x69CB7A6C
 * Callers:
 *     ?s_DoInvokeVerb@@YGKPAX@Z @ 0x69CB7660 (-s_DoInvokeVerb@@YGKPAX@Z.c)
 * Callees:
 *     <none>
 */

DWORD __stdcall SHProcessMessagesUntilTimeout(int a1)
{
  DWORD TickCount; // edi
  DWORD v2; // esi
  HCURSOR CursorW; // eax
  char v5; // [esp+Ch] [ebp-1Ch] BYREF
  int v6; // [esp+10h] [ebp-18h]
  int nExitCode; // [esp+14h] [ebp-14h]
  __int16 v8; // [esp+18h] [ebp-10h]

  TickCount = GetTickCount();
  do
  {
    v2 = MsgWaitForMultipleObjectsEx(0, 0, 0x1388u, 0x1CFFu, 6u);
    if ( v2 )
      break;
    while ( PeekMessageW((LPMSG)&v5, 0, 0, 0, 1u) )
    {
      if ( v6 == 18 )
      {
        PostQuitMessage(nExitCode);
        v2 = 258;
        break;
      }
      TranslateMessage((const MSG *)&v5);
      if ( v6 != 32 || v8 == -2 )
      {
        DispatchMessageW((const MSG *)&v5);
      }
      else
      {
        CursorW = LoadCursorW(0, (LPCWSTR)0x7F02);
        SetCursor(CursorW);
      }
    }
    if ( GetTickCount() - TickCount > 0x3A98 )
      v2 = 258;
  }
  while ( !v2 );
  return v2;
}
