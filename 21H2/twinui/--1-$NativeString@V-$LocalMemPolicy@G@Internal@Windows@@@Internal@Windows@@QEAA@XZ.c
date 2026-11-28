/*
 * XREFs of ??1?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x180178BEC
 * Callers:
 *     ?IsStartScreenFilterEnabled@@YA_NXZ @ 0x1800262A4 (-IsStartScreenFilterEnabled@@YA_NXZ.c)
 *     _MsaWindowManagerImpl::RegisterBackgroundExecution_::_1_::dtor$2 @ 0x1802C631B (_MsaWindowManagerImpl--RegisterBackgroundExecution_--_1_--dtor$2.c)
 *     ?InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ @ 0x1803B71C0 (-InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HLOCAL __fastcall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::~NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>(
        __int64 a1)
{
  return Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(a1);
}
