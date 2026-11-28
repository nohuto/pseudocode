/*
 * XREFs of ?RuntimeClassInitialize@?$CItemRemovedEventArgsBase@UIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@@@UAEJPBG@Z @ 0x1030EE30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __thiscall CItemRemovedEventArgsBase<Windows::Storage::Pickers::Provider::IFileRemovedEventArgs>::RuntimeClassInitialize(
        HSTRING *this,
        const WCHAR *a2)
{
  if ( a2 )
    return Windows::Internal::String::_InitializeHelper(this + 4, a2);
  else
    return -2147467261;
}
