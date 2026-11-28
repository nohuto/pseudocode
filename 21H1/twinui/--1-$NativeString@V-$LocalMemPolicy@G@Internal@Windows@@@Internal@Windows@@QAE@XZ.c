/*
 * XREFs of ??1?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ @ 0x101D5ED2
 * Callers:
 *     ?RegisterBackgroundExecution@MsaWindowManagerImpl@@UAGJXZ @ 0x102D9AF0 (-RegisterBackgroundExecution@MsaWindowManagerImpl@@UAGJXZ.c)
 *     ?IsAllowedModeSwitch@TabletModeController@@ABE_NW4_TABLETMODESTATE@@@Z @ 0x103B4AFB (-IsAllowedModeSwitch@TabletModeController@@ABE_NW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HLOCAL __thiscall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::~NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>(
        int this)
{
  return Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(this);
}
