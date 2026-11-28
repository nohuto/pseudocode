/*
 * XREFs of ?s_RunMessageLoop@CSettingsFlow@@CGJPAX@Z @ 0x10117BB4
 * Callers:
 *     s_RunThread @ 0x10117A60 (s_RunThread.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CSettingsFlow::s_RunMessageLoop(void *this)
{
  int v1; // ebx
  DWORD v2; // ecx
  tagMSG Msg; // [esp+4h] [ebp-24h] BYREF

  Msg.pt.x = (LONG)this;
  v1 = 0;
  HIBYTE(Msg.pt.y) = 1;
  while ( 1 )
  {
    v2 = MsgWaitForMultipleObjectsEx(1u, (const HANDLE *)&Msg.pt, 0xFFFFFFFF, 0x1CFFu, 6u);
    if ( v2 == 1 )
    {
      while ( PeekMessageW(&Msg, 0, 0, 0, 1u) )
      {
        if ( Msg.message == 18 )
        {
          HIBYTE(Msg.pt.y) = 0;
        }
        else
        {
          TranslateMessage(&Msg);
          DispatchMessageW(&Msg);
        }
      }
      goto LABEL_6;
    }
    if ( v2 != 192 )
      return v2 != 0 ? 0x80004005 : 0;
LABEL_6:
    if ( !HIBYTE(Msg.pt.y) )
      return v1;
  }
}
