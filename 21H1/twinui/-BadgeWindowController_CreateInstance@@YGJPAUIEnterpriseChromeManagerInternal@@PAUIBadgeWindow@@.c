/*
 * XREFs of ?BadgeWindowController_CreateInstance@@YGJPAUIEnterpriseChromeManagerInternal@@PAUIBadgeWindow@@ABU_GUID@@PAPAX@Z @ 0x1023CA13
 * Callers:
 *     ?RuntimeClassInitialize@EnterpriseChromeManager@@QAEJPAUIApplicationViewCollection@@PAUIImmersiveApplicationNotificationService@@@Z @ 0x1023A627 (-RuntimeClassInitialize@EnterpriseChromeManager@@QAEJPAUIApplicationViewCollection@@PAUIImmersiv.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$MakeAndInitialize@VBadgeWindowController@@UIBadgeWindowController@@AAPAUIEnterpriseChromeManagerInternal@@AAPAUIBadgeWindow@@@Details@WRL@Microsoft@@YGJPAPAUIBadgeWindowController@@AAPAUIEnterpriseChromeManagerInternal@@AAPAUIBadgeWindow@@@Z @ 0x1023C194 (--$MakeAndInitialize@VBadgeWindowController@@UIBadgeWindowController@@AAPAUIEnterpriseChromeMana.c)
 */

void *__userpurge BadgeWindowController_CreateInstance@<eax>(
        struct IBadgeWindow *a1@<edx>,
        struct IEnterpriseChromeManagerInternal *a2@<ecx>,
        struct IEnterpriseChromeManagerInternal *a3,
        struct IBadgeWindow *a4,
        const struct _GUID *a5,
        void **a6)
{
  void *v6; // esi
  int v7; // edx
  unsigned int v9; // [esp+0h] [ebp-28h]
  const char *v10; // [esp+4h] [ebp-24h]
  int v11; // [esp+8h] [ebp-20h]
  struct IEnterpriseChromeManagerInternal *v12; // [esp+10h] [ebp-18h] BYREF
  struct IBadgeWindow *v13; // [esp+14h] [ebp-14h] BYREF
  int v14[4]; // [esp+18h] [ebp-10h] BYREF
  int retaddr; // [esp+2Ch] [ebp+4h]

  v13 = a1;
  v12 = a2;
  v14[0] = 0;
  *(_DWORD *)a4 = 0;
  v14[3] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v14);
  v6 = (void *)Microsoft::WRL::Details::MakeAndInitialize<BadgeWindowController,IBadgeWindowController,IEnterpriseChromeManagerInternal * &,IBadgeWindow * &>(
                 v14,
                 &v12,
                 &v13);
  if ( (int)v6 < 0 )
  {
    v7 = 844;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v7,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      v6,
      v9,
      v10,
      v11);
    goto LABEL_6;
  }
  v6 = (void *)(**(int (__thiscall ***)(_DWORD, int, GUID *, struct IBadgeWindow *))v14[0])(
                 **(_DWORD **)v14[0],
                 v14[0],
                 &_GUID_201e9247_df5b_4de9_93e9_1002d6a28bbb,
                 a4);
  if ( (int)v6 < 0 )
  {
    v7 = 845;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v14);
  return v6;
}
