/*
 * XREFs of ?_GetPropertyValue@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@MAEJPBGPAPAUIInspectable@@@Z @ 0x10227F50
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __thiscall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_GetPropertyValue(
        HSTRING *this,
        LPCWCH lpString1,
        struct IInspectable **ppv)
{
  HRESULT v4; // esi
  PROPVARIANT propvar; // [esp+Ch] [ebp-10h] BYREF

  *ppv = 0;
  v4 = -2147024809;
  if ( CompareStringOrdinal(lpString1, -1, L"DisplayName", -1, 1) == 2 )
  {
    propvar.lVal = (LONG)WindowsGetStringRawBuffer(this[10], 0);
    propvar.vt = 31;
    v4 = PropVariantToWinRTPropertyValue(&propvar, &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, (void **)ppv);
  }
  if ( CompareStringOrdinal(lpString1, -1, L"Glyph", -1, 1) == 2 )
  {
    propvar.lVal = (LONG)WindowsGetStringRawBuffer(this[11], 0);
    propvar.vt = 31;
    v4 = PropVariantToWinRTPropertyValue(&propvar, &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, (void **)ppv);
  }
  if ( CompareStringOrdinal(lpString1, -1, L"ActionEntries", -1, 1) == 2 )
    return (**(int (__thiscall ***)(_DWORD, HSTRING, GUID *, struct IInspectable **))this[13])(
             **(_DWORD **)this[13],
             this[13],
             &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
             ppv);
  return v4;
}
