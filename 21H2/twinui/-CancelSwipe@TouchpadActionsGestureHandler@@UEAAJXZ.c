/*
 * XREFs of ?CancelSwipe@TouchpadActionsGestureHandler@@UEAAJXZ @ 0x1803DD4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall TouchpadActionsGestureHandler::CancelSwipe(TouchpadActionsGestureHandler *this)
{
  *((_BYTE *)this + 40) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  return 0LL;
}
