/*
 * XREFs of ??1String@Internal@Windows@@QEAA@XZ @ 0x1802BDB98
 * Callers:
 *     _CLauncherOptions::put_FallbackUri_::_1_::dtor$0 @ 0x1802C4BD0 (_CLauncherOptions--put_FallbackUri_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::String::~String(HSTRING *this)
{
  HSTRING v1; // rcx

  v1 = *this;
  if ( v1 )
    WindowsDeleteString(v1);
}
