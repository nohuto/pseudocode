/*
 * XREFs of ?GetPropertyValue@CItemCommandBase@@UAGJPAUHSTRING__@@PAPAUIInspectable@@@Z @ 0x69CF60E0
 * Callers:
 *     <none>
 * Callees:
 *     _CompareStringOrdinal@20 @ 0x6997D181 (_CompareStringOrdinal@20.c)
 */

HRESULT __stdcall CItemCommandBase::GetPropertyValue(CItemCommandBase *this, HSTRING string, struct IInspectable **ppv)
{
  const WCHAR *StringRawBuffer; // esi
  LONG v4; // eax
  PROPVARIANT propvar; // [esp+Ch] [ebp-10h] BYREF

  *ppv = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"Label", -1, 1) == 2
    || CompareStringOrdinal(StringRawBuffer, -1, L"AutomationName", -1, 1) == 2 )
  {
    propvar.vt = 31;
    v4 = *((_DWORD *)this + 8);
  }
  else if ( CompareStringOrdinal(StringRawBuffer, -1, L"Glyph", -1, 1) == 2 )
  {
    propvar.vt = 31;
    v4 = *((_DWORD *)this + 5);
  }
  else if ( CompareStringOrdinal(StringRawBuffer, -1, L"GlyphFontSize", -1, 1) == 2 )
  {
    propvar.vt = 19;
    v4 = *((_DWORD *)this + 23);
  }
  else
  {
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"AutomationId", -1, 1) != 2 )
      return -2147418113;
    propvar.vt = 31;
    v4 = *((_DWORD *)this + 11);
  }
  propvar.lVal = v4;
  return PropVariantToWinRTPropertyValue(&propvar, &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, (void **)ppv);
}
