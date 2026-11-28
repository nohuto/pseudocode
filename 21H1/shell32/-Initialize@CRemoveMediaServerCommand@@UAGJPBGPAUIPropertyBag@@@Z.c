/*
 * XREFs of ?Initialize@CRemoveMediaServerCommand@@UAGJPBGPAUIPropertyBag@@@Z @ 0x69A99A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CRemoveMediaServerCommand::Initialize(
        CRemoveMediaServerCommand *this,
        const unsigned __int16 *a2,
        IPropertyBag *propBag)
{
  return PSPropertyBag_ReadGUID(propBag, L"RemoveDeviceHandler", (GUID *)((char *)this + 12));
}
