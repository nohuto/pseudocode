/*
 * XREFs of ?Split@AddLibraryLocation@LibraryTelemetry@@QAE?AV12@XZ @ 0x69CA6865
 * Callers:
 *     ?TransferActivity@CLibraryAddLocationTask@@QAEXAAVAddLibraryLocation@LibraryTelemetry@@@Z @ 0x69CA68CC (-TransferActivity@CLibraryAddLocationTask@@QAEXAAVAddLibraryLocation@LibraryTelemetry@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?WilFailFast@details@wil@@YGXABUFailureInfo@2@@Z @ 0x69A1E64B (-WilFailFast@details@wil@@YGXABUFailureInfo@2@@Z.c)
 *     ??0?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@ABV01@@Z @ 0x69CA6414 (--0-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0_ea_69CA6414.c)
 *     ?IncrementExpectedStopCount@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69CA665F (-IncrementExpectedStopCount@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflec.c)
 */

struct wil::details::IFailureCallback *__thiscall LibraryTelemetry::AddLibraryLocation::Split(
        int this,
        struct wil::details::IFailureCallback *a2)
{
  struct wil::details::IFailureCallback *result; // eax
  size_t v4; // [esp-4h] [ebp-64h]
  _BYTE v5[84]; // [esp+8h] [ebp-58h] BYREF

  if ( **(_DWORD **)(this + 24) != 1 )
  {
    LODWORD(v4) = 80;
    memset(v5, 0, v4);
    wil::details::WilFailFast((int)v5);
  }
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::IncrementExpectedStopCount((_DWORD *)this);
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    a2,
    this);
  result = a2;
  *(_DWORD *)a2 = &LibraryTelemetry::AddLibraryLocation::`vftable';
  return result;
}
