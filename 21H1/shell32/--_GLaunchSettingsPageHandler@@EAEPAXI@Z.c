/*
 * XREFs of ??_GLaunchSettingsPageHandler@@EAEPAXI@Z @ 0x69BDE3C6
 * Callers:
 *     ??_ELaunchSettingsPageHandler@@G3AEPAXI@Z @ 0x699B1440 (--_ELaunchSettingsPageHandler@@G3AEPAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CWRLExecuteCommandBase@@MAE@XZ @ 0x69BD97F8 (--1CWRLExecuteCommandBase@@MAE@XZ.c)
 */

LaunchSettingsPageHandler *__thiscall LaunchSettingsPageHandler::`scalar deleting destructor'(
        LaunchSettingsPageHandler *this,
        char a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 88);
  *((_DWORD *)this + 21) = -1073741823;
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase((LaunchSettingsPageHandler *)((char *)this + 4));
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
