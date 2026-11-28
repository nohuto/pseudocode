/*
 * XREFs of ?StaticKGLSettingsRegistryChangeNotificationCallback@BroadcastDVRComponent@@CGXPAXE@Z @ 0x100F4E10
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QAEPAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x100B8274 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QAEPAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QAEXXZ @ 0x100B82DE (-OutputString@GameDVR_OutputDebug@@QAEXXZ.c)
 *     ??0GameDVR_OutputDebug@@QAE@PBD@Z @ 0x100B83D6 (--0GameDVR_OutputDebug@@QAE@PBD@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     ?KGLSettingsRegistryChangeNotificationCallback@BroadcastDVRComponent@@AAEJXZ @ 0x100F4E8E (-KGLSettingsRegistryChangeNotificationCallback@BroadcastDVRComponent@@AAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __userpurge BroadcastDVRComponent::StaticKGLSettingsRegistryChangeNotificationCallback(
        bool a1@<dil>,
        BroadcastDVRComponent *a2,
        BOOLEAN a3)
{
  _DWORD *v3; // eax
  _BYTE Buffer[2056]; // [esp+8h] [ebp-830h] BYREF
  _BYTE v5[36]; // [esp+810h] [ebp-28h] BYREF

  GameDVR_OutputDebug::GameDVR_OutputDebug(
    (GameDVR_OutputDebug *)Buffer,
    "BroadcastDVRComponent_OneSettingsKGLDataNotification_OnEntry");
  GameDVR_OutputDebug::OutputString(Buffer, a1);
  v3 = (_DWORD *)*((_DWORD *)wil::details::static_lazy<GameDVRTraceProvider>::get(_lambda_00d724fbeaf65e45171967cda968f1f0_::_lambda_invoker_cdecl_)
                 + 1);
  if ( *v3 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v3,
      (unsigned __int8 *)byte_100516B9,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  BroadcastDVRComponent::KGLSettingsRegistryChangeNotificationCallback(a2);
}
