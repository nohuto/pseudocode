/*
 * XREFs of ??$MakeAndInitialize@VApplicationViewFilteredCollection@@V1@AAPAUIApplicationViewCollection@@AAPAUIApplicationViewVisibilityDebouncedNotificationService@@AAPAUIObjectCollection@@@Details@WRL@Microsoft@@YGJPAPAVApplicationViewFilteredCollection@@AAPAUIApplicationViewCollection@@AAPAUIApplicationViewVisibilityDebouncedNotificationService@@AAPAUIObjectCollection@@@Z @ 0x1038D684
 * Callers:
 *     ?ApplicationViewFilteredCollection_CreateInstance@@YGJPAUIApplicationViewCollection@@PAUIApplicationViewVisibilityDebouncedNotificationService@@PAUIObjectCollection@@ABU_GUID@@PAPAX@Z @ 0x1038DAA2 (-ApplicationViewFilteredCollection_CreateInstance@@YGJPAUIApplicationViewCollection@@PAUIApplica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0ApplicationViewFilteredCollection@@QAE@XZ @ 0x1038D870 (--0ApplicationViewFilteredCollection@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@ApplicationViewFilteredCollection@@QAEJPAUIApplicationViewCollection@@PAUIApplicationViewVisibilityDebouncedNotificationService@@PAUIObjectCollection@@@Z @ 0x1038E114 (-RuntimeClassInitialize@ApplicationViewFilteredCollection@@QAEJPAUIApplicationViewCollection@@PA.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<ApplicationViewFilteredCollection,ApplicationViewFilteredCollection,IApplicationViewCollection * &,IApplicationViewVisibilityDebouncedNotificationService * &,IObjectCollection * &>(
        ApplicationViewFilteredCollection **a1,
        struct IApplicationViewCollection **a2,
        struct IApplicationViewVisibilityDebouncedNotificationService **a3,
        struct IObjectCollection **a4)
{
  ApplicationViewFilteredCollection *v6; // eax
  int v7; // esi
  ApplicationViewFilteredCollection *v8; // edi
  ApplicationViewFilteredCollection *v10; // [esp+Ch] [ebp-4h] BYREF

  *a1 = 0;
  v6 = (ApplicationViewFilteredCollection *)operator new(0x64u);
  if ( !v6 )
    return -2147024882;
  v8 = ApplicationViewFilteredCollection::ApplicationViewFilteredCollection(v6);
  v10 = v8;
  v7 = ApplicationViewFilteredCollection::RuntimeClassInitialize(v8, *a2, *a3, *a4);
  if ( v7 >= 0 )
  {
    if ( v8 )
      (*(void (__thiscall **)(_DWORD, ApplicationViewFilteredCollection *))(*(_DWORD *)v8 + 4))(
        *(_DWORD *)(*(_DWORD *)v8 + 4),
        v8);
    *a1 = v8;
    v7 = 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
  return v7;
}
