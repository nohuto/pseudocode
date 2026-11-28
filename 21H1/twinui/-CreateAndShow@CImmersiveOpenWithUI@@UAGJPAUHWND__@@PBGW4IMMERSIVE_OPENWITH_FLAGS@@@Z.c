/*
 * XREFs of ?CreateAndShow@CImmersiveOpenWithUI@@UAGJPAUHWND__@@PBGW4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x10284640
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHSimpleItemFromAttributes@@YGJPBGKABU_GUID@@PAPAX@Z @ 0x10286ED4 (-SHSimpleItemFromAttributes@@YGJPBGKABU_GUID@@PAPAX@Z.c)
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AAEJXZ @ 0x102885E9 (-_CreateAndShow@CImmersiveOpenWithUI@@AAEJXZ.c)
 */

HRESULT __stdcall CImmersiveOpenWithUI::CreateAndShow(_DWORD *a1, int a2, const WCHAR *pszPath, int a4)
{
  HRESULT result; // eax
  void **v5; // [esp-4h] [ebp-Ch]
  const struct _GUID *v6; // [esp+0h] [ebp-8h]
  void **v7; // [esp+4h] [ebp-4h]

  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a1 + 39);
  v5 = (void **)(a1 + 39);
  if ( (a4 & 8) != 0 )
    result = SHCreateItemFromParsingName(pszPath, 0, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, v5);
  else
    result = SHSimpleItemFromAttributes(
               (const unsigned __int16 *)&_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               (unsigned int)v5,
               v6,
               v7);
  if ( result >= 0 )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a1 + 40);
    result = SHCreateShellItemArrayFromShellItem(
               (IShellItem *)a1[39],
               &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
               (void **)a1 + 40);
    if ( result >= 0 )
    {
      a1[5] = a2;
      a1[66] = a4;
      return CImmersiveOpenWithUI::_CreateAndShow((CImmersiveOpenWithUI *)(a1 - 3));
    }
  }
  return result;
}
