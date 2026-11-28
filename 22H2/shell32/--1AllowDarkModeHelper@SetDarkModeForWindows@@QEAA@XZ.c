/*
 * XREFs of ??1AllowDarkModeHelper@SetDarkModeForWindows@@QEAA@XZ @ 0x1800A7584
 * Callers:
 *     _SetDarkModeForWindows::AllowDarkModeForWindow_::_1_::dtor$0 @ 0x1801613B0 (_SetDarkModeForWindows--AllowDarkModeForWindow_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall SetDarkModeForWindows::AllowDarkModeHelper::~AllowDarkModeHelper(
        SetDarkModeForWindows::AllowDarkModeHelper *this,
        __int64 a2)
{
  if ( *(_QWORD *)this )
  {
    LOBYTE(a2) = *((_BYTE *)this + 8);
    AllowDarkModeForWindow(*(_QWORD *)this, a2);
  }
}
