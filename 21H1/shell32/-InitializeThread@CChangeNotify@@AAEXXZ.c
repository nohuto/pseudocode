/*
 * XREFs of ?InitializeThread@CChangeNotify@@AAEXXZ @ 0x699685E8
 * Callers:
 *     ?s_ThreadStartUp@CChangeNotify@@SGKPAX@Z @ 0x699685A0 (-s_ThreadStartUp@CChangeNotify@@SGKPAX@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CChangeNotify::InitializeThread(HWND *this)
{
  HWND v2; // eax
  HWND *v3; // ecx

  v2 = (HWND)SHCreateWorkerWindowW(CChangeNotify::s_WndProc, 0, 0, 0, 0, this);
  v3 = (HWND *)this[4];
  this[3] = v2;
  *v3 = v2;
  if ( this[3] )
  {
    ChangeWindowMessageFilterEx(this[3], 0x401u, 1u, 0);
    ChangeWindowMessageFilterEx(this[3], 0x402u, 1u, 0);
    ChangeWindowMessageFilterEx(this[3], 0x403u, 1u, 0);
    ChangeWindowMessageFilterEx(this[3], 0x406u, 1u, 0);
    ChangeWindowMessageFilterEx(this[3], 0, 1u, 0);
  }
}
