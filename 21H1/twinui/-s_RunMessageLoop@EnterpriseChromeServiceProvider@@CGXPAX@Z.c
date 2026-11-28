/*
 * XREFs of ?s_RunMessageLoop@EnterpriseChromeServiceProvider@@CGXPAX@Z @ 0x10239C9A
 * Callers:
 *     ?s_EnterpriseChromeManagerThreadProc@EnterpriseChromeServiceProvider@@CGKPAX@Z @ 0x10239C50 (-s_EnterpriseChromeManagerThreadProc@EnterpriseChromeServiceProvider@@CGKPAX@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall EnterpriseChromeServiceProvider::s_RunMessageLoop(void *this)
{
  char v1; // bl
  DWORD v2; // eax
  DWORD v3; // eax
  BOOL i; // eax
  _BYTE v5[28]; // [esp+4h] [ebp-20h] BYREF
  HANDLE pHandles; // [esp+20h] [ebp-4h] BYREF

  pHandles = this;
  v1 = 1;
  do
  {
    v2 = MsgWaitForMultipleObjectsEx(1u, &pHandles, 0xFFFFFFFF, 0x1CFFu, 6u);
    if ( v2 )
    {
      v3 = v2 - 1;
      if ( v3 )
      {
        if ( v3 != 191 )
          return;
      }
      else
      {
        for ( i = PeekMessageW((LPMSG)v5, 0, 0, 0, 1u); i; i = PeekMessageW((LPMSG)v5, 0, 0, 0, 1u) )
        {
          TranslateMessage((const MSG *)v5);
          DispatchMessageW((const MSG *)v5);
        }
      }
    }
    else
    {
      v1 = 0;
    }
  }
  while ( v1 );
}
