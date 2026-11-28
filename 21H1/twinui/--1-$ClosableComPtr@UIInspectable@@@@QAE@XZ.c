/*
 * XREFs of ??1?$ClosableComPtr@UIInspectable@@@@QAE@XZ @ 0x100C5CF8
 * Callers:
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UAGJPAUHSTRING__@@PAPAUIInspectable@@@Z @ 0x100C5850 (-GetExperienceManager@CShellExperienceManagerFactory@@UAGJPAUHSTRING__@@PAPAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$As@UIClosable@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIClosable@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x10240E0D (--$As@UIClosable@Foundation@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V.c)
 */

int __thiscall ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>(CHostExperienceManager **this)
{
  int v3; // [esp+Ch] [ebp-10h] BYREF

  if ( *this )
  {
    v3 = 0;
    Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IClosable>(&v3);
    if ( v3 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 24))(*(_DWORD *)(*(_DWORD *)v3 + 24), v3);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v3);
  }
  return Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(this);
}
