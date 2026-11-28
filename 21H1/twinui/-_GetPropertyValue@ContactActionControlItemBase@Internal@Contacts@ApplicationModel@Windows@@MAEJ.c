/*
 * XREFs of ?_GetPropertyValue@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@MAEJPBGPAPAUIInspectable@@@Z @ 0x10222DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __thiscall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_GetPropertyValue(
        HSTRING *this,
        LPCWCH lpString1,
        struct IInspectable **ppv)
{
  int v4; // esi
  PROPVARIANT propvar; // [esp+Ch] [ebp-10h] BYREF

  *ppv = 0;
  v4 = -2147024809;
  if ( CompareStringOrdinal(lpString1, -1, L"DisplayData", -1, 1) == 2 )
  {
    propvar.lVal = (LONG)WindowsGetStringRawBuffer(this[14], 0);
    propvar.vt = 31;
    return PropVariantToWinRTPropertyValue(&propvar, &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, (void **)ppv);
  }
  return v4;
}
