/*
 * XREFs of ?GetValue@CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18008A380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CAutoplayDeviceHandler::GetValue(
        SystemSettings::DataModel::CAutoplayDeviceHandler *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  *a3 = 0LL;
  if ( *((_BYTE *)this + 208) )
    return SystemSettings::DataModel::GetAutoplayHandlerValue<SystemSettings::DataModel::CAutoplayContentHandler>(
             this,
             a2,
             a3);
  else
    return 2147500037LL;
}
