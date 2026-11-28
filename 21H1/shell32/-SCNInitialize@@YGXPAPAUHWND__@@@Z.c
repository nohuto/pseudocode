/*
 * XREFs of ?SCNInitialize@@YGXPAPAUHWND__@@@Z @ 0x6996487F
 * Callers:
 *     __SCNGetWindow@4 @ 0x69913623 (__SCNGetWindow@4.c)
 * Callees:
 *     ??0CChangeNotify@@QAE@PAPAUHWND__@@@Z @ 0x69964905 (--0CChangeNotify@@QAE@PAPAUHWND__@@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??_GCChangeNotify@@QAEPAXI@Z @ 0x69AB2E44 (--_GCChangeNotify@@QAEPAXI@Z.c)
 */

void __thiscall SCNInitialize(HWND *this)
{
  _RTL_CRITICAL_SECTION *v2; // eax
  CChangeNotify *v3; // esi
  CChangeNotify *v4; // eax
  unsigned int v5; // ecx
  _RTL_CRITICAL_SECTION *v6; // eax

  v2 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csSCN();
  EnterCriticalSection(v2);
  if ( !*this || !IsWindow(*this) )
  {
    v3 = 0;
    *this = 0;
    v4 = (CChangeNotify *)operator new(0xD8u, (const struct std::nothrow_t *)&std::nothrow);
    if ( v4 )
      v3 = CChangeNotify::CChangeNotify(v4, this);
    if ( v3
      && !SHCreateThread(
            (LPTHREAD_START_ROUTINE)CChangeNotify::s_ThreadProc,
            v3,
            0x218u,
            CChangeNotify::s_ThreadStartUp) )
    {
      CChangeNotify::`scalar deleting destructor'(v3, v5);
    }
  }
  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csSCN();
  LeaveCriticalSection(v6);
}
