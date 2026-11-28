/*
 * XREFs of ?Acquire@Git@Details@Internal@Windows@@QAEJXZ @ 0x101F75F6
 * Callers:
 *     ??0GitPtr@Internal@Windows@@QAE@XZ @ 0x101F4ED6 (--0GitPtr@Internal@Windows@@QAE@XZ.c)
 *     ?Initialize@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QAEJPAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1021CA92 (-Initialize@ReferencedGitCookie@-$GitStorageType@UIContactActionControl@Internal@Contacts@Applic.c)
 *     ?Initialize@ReferencedGitCookie@?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QAEJPAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x102265A2 (-Initialize@ReferencedGitCookie@-$GitStorageType@UIContactActionControlItem@Internal@Contacts@Ap.c)
 *     ?Initialize@ReferencedGitCookie@?$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QAEJPAUIFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x10261F6A (-Initialize@ReferencedGitCookie@-$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@deta.c)
 *     ?Initialize@ReferencedGitCookie@?$GitStorageType@UIUnknown@@@detail@XWinRT@@QAEJPAUIUnknown@@@Z @ 0x10264C4A (-Initialize@ReferencedGitCookie@-$GitStorageType@UIUnknown@@@detail@XWinRT@@QAEJPAUIUnknown@@@Z.c)
 *     ?Initialize@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEJPAUIInspectable@@@Z @ 0x102AD04A (-Initialize@ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEJPAUIInspecta.c)
 *     ?Initialize@ReferencedGitCookie@?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@QAEJPAUIJumpListItem@StartScreen@UI@Windows@@@Z @ 0x102AD083 (-Initialize@ReferencedGitCookie@-$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@.c)
 *     ?Initialize@ReferencedGitCookie@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QAEJPAUIStorageItem@Storage@Windows@@@Z @ 0x103FA8E9 (-Initialize@ReferencedGitCookie@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

HRESULT __thiscall Windows::Internal::Details::Git::Acquire(Windows::Internal::Details::Git *this)
{
  HRESULT v1; // esi
  int v2; // eax
  LPVOID ppv; // [esp+4h] [ebp-4h] BYREF

  if ( dword_104400D8 )
  {
    v1 = 0;
    _InterlockedIncrement(&Windows::Internal::Details::_git);
  }
  else
  {
    ppv = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    v1 = CoCreateInstance(&CLSID_StdGlobalInterfaceTable, 0, 1u, &_GUID_00000146_0000_0000_c000_000000000046, &ppv);
    if ( v1 >= 0 )
    {
      v2 = -(_InterlockedCompareExchange(&dword_104400D8, (signed __int32)ppv, 0) != 0);
      ppv = (LPVOID)(v2 & (unsigned int)ppv);
      _InterlockedIncrement(&Windows::Internal::Details::_git);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  }
  return v1;
}
