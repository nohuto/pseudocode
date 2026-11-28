/*
 * XREFs of ?GetGlyph@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@UAGJPAG@Z @ 0x10225D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::GetGlyph(
        HSTRING *this,
        unsigned __int16 *a2)
{
  *a2 = *WindowsGetStringRawBuffer(this[5], 0);
  return 0;
}
