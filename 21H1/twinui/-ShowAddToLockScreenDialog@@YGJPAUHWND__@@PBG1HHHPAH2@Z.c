/*
 * XREFs of ?ShowAddToLockScreenDialog@@YGJPAUHWND__@@PBG1HHHPAH2@Z @ 0x102C6ECA
 * Callers:
 *     ?AddToLockScreen@CAddToLockScreenOperation@@QAEJPAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x102C43B2 (-AddToLockScreen@CAddToLockScreenOperation@@QAEJPAW4BackgroundAccessStatus@Background@Applicatio.c)
 *     ?SetAsAlarm@CAddToLockScreenOperation@@QAEJPAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x102C4785 (-SetAsAlarm@CAddToLockScreenOperation@@QAEJPAW4AlarmAccessStatus@Background@ApplicationModel@Win.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CLockScreenConsentDialog@@QAE@PAUHWND__@@PBG1HHH@Z @ 0x102C6741 (--0CLockScreenConsentDialog@@QAE@PAUHWND__@@PBG1HHH@Z.c)
 *     ?CreateAndShow@CLockScreenConsentDialog@@QAEJXZ @ 0x102C6A47 (-CreateAndShow@CLockScreenConsentDialog@@QAEJXZ.c)
 */

int __userpurge ShowAddToLockScreenDialog@<eax>(
        const unsigned __int16 *a1@<edx>,
        HWND a2@<ecx>,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        int a6,
        _DWORD *a7,
        _DWORD *a8,
        int *a9,
        int *a10)
{
  CLockScreenConsentDialog *v12; // eax
  CLockScreenConsentDialog *v13; // esi
  int v14; // edi

  v12 = (CLockScreenConsentDialog *)operator new(0x20u);
  if ( v12 )
    v13 = CLockScreenConsentDialog::CLockScreenConsentDialog(v12, a2, a1, a3, (int)a4, (int)a5, a6);
  else
    v13 = 0;
  if ( !v13 )
    return -2147024882;
  v14 = CLockScreenConsentDialog::CreateAndShow(v13);
  if ( v14 >= 0 )
  {
    *a7 = *((_BYTE *)v13 + 16) == 0;
    *a8 = *((unsigned __int8 *)v13 + 17);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v13 + 3);
  operator delete(v13);
  return v14;
}
