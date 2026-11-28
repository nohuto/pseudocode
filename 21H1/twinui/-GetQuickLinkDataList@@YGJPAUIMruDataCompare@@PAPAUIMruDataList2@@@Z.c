/*
 * XREFs of ?GetQuickLinkDataList@@YGJPAUIMruDataCompare@@PAPAUIMruDataList2@@@Z @ 0x103DDDE1
 * Callers:
 *     ?GetMruDataList@CQuickSharingTargetList@@QBEJPAPAUIMruDataList2@@@Z @ 0x1036C371 (-GetMruDataList@CQuickSharingTargetList@@QBEJPAPAUIMruDataList2@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __fastcall GetQuickLinkDataList(int a1, _DWORD *a2)
{
  HRESULT v4; // esi
  LPVOID v5; // eax
  LPVOID ppv; // [esp+Ch] [ebp-4h] BYREF

  ppv = 0;
  *a2 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v4 = CoCreateInstance(
         &_GUID_53bd6b4e_3780_4693_afc3_7161c2f3ee9c,
         0,
         3u,
         &_GUID_714629e5_da8f_49cd_ad14_605b09744c4a,
         &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, LPVOID, int, int, int, const wchar_t *, int))(*(_DWORD *)ppv + 40))(
           *(_DWORD *)(*(_DWORD *)ppv + 40),
           ppv,
           100,
           1,
           -2147483647,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SharingMFU",
           a1);
    if ( v4 >= 0 )
    {
      v5 = ppv;
      ppv = 0;
      *a2 = v5;
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v4;
}
