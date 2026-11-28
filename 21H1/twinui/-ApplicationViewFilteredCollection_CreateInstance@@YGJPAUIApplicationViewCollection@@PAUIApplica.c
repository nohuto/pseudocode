/*
 * XREFs of ?ApplicationViewFilteredCollection_CreateInstance@@YGJPAUIApplicationViewCollection@@PAUIApplicationViewVisibilityDebouncedNotificationService@@PAUIObjectCollection@@ABU_GUID@@PAPAX@Z @ 0x1038DAA2
 * Callers:
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IAEJPAUCRect@Geometry@@PAUIImmersiveMonitor@@PAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x10388E5D (-_SnapAssistTriggered@CSnapAssistControllerBase@@IAEJPAUCRect@Geometry@@PAUIImmersiveMonitor@@PA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$MakeAndInitialize@VApplicationViewFilteredCollection@@V1@AAPAUIApplicationViewCollection@@AAPAUIApplicationViewVisibilityDebouncedNotificationService@@AAPAUIObjectCollection@@@Details@WRL@Microsoft@@YGJPAPAVApplicationViewFilteredCollection@@AAPAUIApplicationViewCollection@@AAPAUIApplicationViewVisibilityDebouncedNotificationService@@AAPAUIObjectCollection@@@Z @ 0x1038D684 (--$MakeAndInitialize@VApplicationViewFilteredCollection@@V1@AAPAUIApplicationViewCollection@@AAP.c)
 */

void *__userpurge ApplicationViewFilteredCollection_CreateInstance@<eax>(
        struct IApplicationViewVisibilityDebouncedNotificationService *a1@<edx>,
        struct IApplicationViewCollection *a2@<ecx>,
        struct IApplicationViewCollection *a3,
        struct IApplicationViewVisibilityDebouncedNotificationService *a4,
        struct IObjectCollection *a5,
        const struct _GUID *a6,
        void **a7)
{
  struct IObjectCollection *v7; // edi
  void *v8; // esi
  int v9; // edx
  unsigned int v11; // [esp+0h] [ebp-14h]
  const char *v12; // [esp+4h] [ebp-10h]
  struct IApplicationViewCollection *v13; // [esp+8h] [ebp-Ch] BYREF
  struct IApplicationViewVisibilityDebouncedNotificationService *v14; // [esp+Ch] [ebp-8h] BYREF
  ApplicationViewFilteredCollection *v15; // [esp+10h] [ebp-4h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  v15 = 0;
  v7 = a5;
  v13 = a2;
  v14 = a1;
  a5->lpVtbl = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
  v8 = (void *)Microsoft::WRL::Details::MakeAndInitialize<ApplicationViewFilteredCollection,ApplicationViewFilteredCollection,IApplicationViewCollection * &,IApplicationViewVisibilityDebouncedNotificationService * &,IObjectCollection * &>(
                 &v15,
                 &v13,
                 &v14,
                 (struct IObjectCollection **)&a3);
  if ( (int)v8 < 0 )
  {
    v9 = 208;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v9,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
      v8,
      v11,
      v12,
      (int)v13);
    goto LABEL_6;
  }
  v8 = (void *)(**(int (__thiscall ***)(_DWORD, ApplicationViewFilteredCollection *, GUID *, struct IObjectCollection *))v15)(
                 **(_DWORD **)v15,
                 v15,
                 &_GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                 v7);
  if ( (int)v8 < 0 )
  {
    v9 = 209;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
  return v8;
}
