/*
 * XREFs of ?GetThreadThumbnailCache@@YGJABU_GUID@@PAPAX@Z @ 0x102823DD
 * Callers:
 *     ?_RequestFromThumbnailCache@CIconicRepresentationLoader@@CGJPAUHWND__@@H@Z @ 0x10282923 (-_RequestFromThumbnailCache@CIconicRepresentationLoader@@CGJPAUHWND__@@H@Z.c)
 *     ?_GetIcon@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PAPAUISharedBitmap@@@Z @ 0x10289FAF (-_GetIcon@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PAPAUISharedBitmap@@@Z.c)
 *     ?CreateIconBitmap@ImmersiveIcons@@YGJUtagSIZE@@00K_NABUIconData2@1@1PAPAUHBITMAP__@@@Z @ 0x103D0EF6 (-CreateIconBitmap@ImmersiveIcons@@YGJUtagSIZE@@00K_NABUIconData2@1@1PAPAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CachedSTAObject_QueryInterface@@YGJKPAHABU_GUID@@PAPAX@Z @ 0x1028234A (-CachedSTAObject_QueryInterface@@YGJKPAHABU_GUID@@PAPAX@Z.c)
 *     ?CachedSTAObject_SetObject@@YGJKPAUIUnknown@@@Z @ 0x1028239B (-CachedSTAObject_SetObject@@YGJKPAUIUnknown@@@Z.c)
 */

int __fastcall GetThreadThumbnailCache(int a1, void **a2)
{
  int ThreadFlags; // esi
  const struct _GUID *v5; // [esp+0h] [ebp-14h]
  void **v6; // [esp+4h] [ebp-10h]
  int v7; // [esp+8h] [ebp-Ch] BYREF
  int v8; // [esp+Ch] [ebp-8h] BYREF
  LPVOID ppv; // [esp+10h] [ebp-4h] BYREF

  ThreadFlags = CachedSTAObject_QueryInterface(
                  &v8,
                  g_tlsThumbnailCache,
                  &_GUID_f676c15d_596a_4ce2_8234_33996f445db1,
                  a2,
                  v5,
                  v6);
  if ( ThreadFlags == 1 )
  {
    ThreadFlags = GetThreadFlags(1, &v7);
    if ( ThreadFlags >= 0 )
    {
      ppv = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
      ThreadFlags = CoCreateInstance(
                      &_GUID_50ef4544_ac9f_4a8e_b21b_8a26180db13f,
                      0,
                      1u,
                      &_GUID_f676c15d_596a_4ce2_8234_33996f445db1,
                      &ppv);
      if ( ThreadFlags >= 0 )
      {
        if ( v8 && v7 != 1 )
          CachedSTAObject_SetObject(g_tlsThumbnailCache, (IUnknown *)ppv);
        ThreadFlags = (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, void **))ppv)(
                        **(_DWORD **)ppv,
                        ppv,
                        &_GUID_f676c15d_596a_4ce2_8234_33996f445db1,
                        a2);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    }
  }
  return ThreadFlags;
}
