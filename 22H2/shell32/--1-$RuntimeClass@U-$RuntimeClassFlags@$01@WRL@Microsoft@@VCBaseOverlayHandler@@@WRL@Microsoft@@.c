/*
 * XREFs of ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCBaseOverlayHandler@@@WRL@Microsoft@@UEAA@XZ @ 0x18041433C
 * Callers:
 *     _CErrorOverlayHandler::CErrorOverlayHandler_::_1_::dtor$0 @ 0x18041429B (_CErrorOverlayHandler--CErrorOverlayHandler_--_1_--dtor$0.c)
 *     _CSyncingOverlayHandler::CSyncingOverlayHandler_::_1_::dtor$0 @ 0x180414327 (_CSyncingOverlayHandler--CSyncingOverlayHandler_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CBaseOverlayHandler>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CBaseOverlayHandler>(
        CBaseOverlayHandler *a1)
{
  *((_DWORD *)a1 + 29) = -1073741823;
  CBaseOverlayHandler::~CBaseOverlayHandler(a1);
}
