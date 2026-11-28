/*
 * XREFs of ?_GetFeedbackContextFromExePath@CShellFeedbackService@@AAEJPBGPAPAUIFeedbackHubApp@@@Z @ 0x102657EE
 * Callers:
 *     ?_AddClassicAppEntry@CShellFeedbackService@@AAEJPAUHWND__@@PAUIObjectCollection@@@Z @ 0x1026557F (-_AddClassicAppEntry@CShellFeedbackService@@AAEJPAUHWND__@@PAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AAY00$$CBGAAY00$$CBGAAY00$$CBGAAPBG@Details@WRL@Microsoft@@YGJPAPAUIFeedbackHubApp@@$$QAW4FEEDBACK_HUB_APP@@AAY00$$CBG22AAPBG@Z @ 0x102636CB (--$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AAY00$$CBGAAY00$$CBG.c)
 */

int __thiscall CShellFeedbackService::_GetFeedbackContextFromExePath(
        CShellFeedbackService *this,
        const unsigned __int16 *a2,
        struct IFeedbackHubApp **a3)
{
  struct IFeedbackHubApp **v3; // edi
  int v4; // esi
  int v5; // ecx
  int v7; // [esp+Ch] [ebp-8h] BYREF
  int v8; // [esp+10h] [ebp-4h] BYREF

  v3 = a3;
  v8 = 0;
  v7 = 0;
  *a3 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<FeedbackHubApp,IFeedbackHubApp,enum FEEDBACK_HUB_APP,unsigned short const (&)[1],unsigned short const (&)[1],unsigned short const (&)[1],unsigned short const * &>(
         &v8,
         &v7,
         (int)&pszDefault,
         (int)&pszDefault,
         (int)&pszDefault,
         &a2);
  if ( v4 >= 0 )
  {
    v5 = v8;
    v8 = 0;
    *v3 = (struct IFeedbackHubApp *)v5;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  return v4;
}
