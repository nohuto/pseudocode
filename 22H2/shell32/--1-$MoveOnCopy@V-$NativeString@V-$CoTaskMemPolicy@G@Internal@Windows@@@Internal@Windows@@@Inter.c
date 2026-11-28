/*
 * XREFs of ??1?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18012DE00
 * Callers:
 *     _LaunchSpotlightHotspotHandler::Execute_::_1_::dtor$0 @ 0x18012E843 (_LaunchSpotlightHotspotHandler--Execute_--_1_--dtor$0.c)
 *     _LaunchSpotlightHotspotHandler::Execute_::_1_::dtor$1 @ 0x18012E84F (_LaunchSpotlightHotspotHandler--Execute_--_1_--dtor$1.c)
 *     _LaunchSpotlightHotspotHandler::Execute_::_1_::dtor$2 @ 0x18012E85B (_LaunchSpotlightHotspotHandler--Execute_--_1_--dtor$2.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::~MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
        __int64 a1)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1);
}
