/*
 * XREFs of ?GetSettingsIdentifier@CAppInstanceView@@UAGJPAPAUHSTRING__@@@Z @ 0x1030BF90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z @ 0x100B57AE (-_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

HRESULT __stdcall CAppInstanceView::GetSettingsIdentifier(HSTRING *this, HSTRING *newString)
{
  HSTRING *v2; // edi
  HRESULT v3; // esi
  void *ppvOut; // [esp+10h] [ebp-74h] BYREF
  GUID rguid; // [esp+14h] [ebp-70h] BYREF
  OLECHAR sz[46]; // [esp+24h] [ebp-60h] BYREF
  int v8; // [esp+80h] [ebp-4h]

  v2 = this + 39;
  *newString = 0;
  if ( !WindowsIsStringEmpty(this[39]) )
    return WindowsDuplicateString(*v2, newString);
  ppvOut = 0;
  v8 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  v3 = IUnknown_QueryService(
         (IUnknown *)*(this - 6),
         &IID_IPickerInternal,
         &_GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
         &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, GUID *))(*(_DWORD *)ppvOut + 40))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 40),
           ppvOut,
           &rguid);
    if ( v3 >= 0 )
    {
      v3 = StringFromGUID2(&rguid, sz, 39);
      if ( v3 >= 0 )
        v3 = Windows::Internal::String::_InitializeHelper(v2, sz);
    }
  }
  v8 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  if ( v3 >= 0 )
    return WindowsDuplicateString(*v2, newString);
  return v3;
}
