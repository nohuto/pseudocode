/*
 * XREFs of ?BadgeWindowAcc_CreateInstance@@YGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x102405AA
 * Callers:
 *     ?GetAccessibleObject@BadgeWindowController@@UAGJPAUHWND__@@PAPAUIRawElementProviderSimple@@@Z @ 0x1023D460 (-GetAccessibleObject@BadgeWindowController@@UAGJPAUHWND__@@PAPAUIRawElementProviderSimple@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$MakeAndInitialize@VBadgeWindowAccessibility@@V1@AAPAUHWND__@@@Details@WRL@Microsoft@@YGJPAPAVBadgeWindowAccessibility@@AAPAUHWND__@@@Z @ 0x1024044E (--$MakeAndInitialize@VBadgeWindowAccessibility@@V1@AAPAUHWND__@@@Details@WRL@Microsoft@@YGJPAPAV.c)
 */

void *__userpurge BadgeWindowAcc_CreateInstance@<eax>(int a1@<ecx>, HWND a2, const struct _GUID *a3, void **a4)
{
  void *v4; // esi
  int v5; // edx
  unsigned int v7; // [esp+0h] [ebp-10h]
  const char *v8; // [esp+4h] [ebp-Ch]
  int v9; // [esp+8h] [ebp-8h] BYREF
  BadgeWindowAccessibility *v10; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  v10 = 0;
  v9 = a1;
  *(_DWORD *)a2 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
  v4 = (void *)Microsoft::WRL::Details::MakeAndInitialize<BadgeWindowAccessibility,BadgeWindowAccessibility,HWND__ * &>(
                 &v10,
                 &v9);
  if ( (int)v4 < 0 )
  {
    v5 = 218;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp",
      v4,
      v7,
      v8,
      v9);
    goto LABEL_6;
  }
  v4 = (void *)(**(int (__thiscall ***)(_DWORD, BadgeWindowAccessibility *, GUID *, HWND))v10)(
                 **(_DWORD **)v10,
                 v10,
                 &_GUID_f059f48e_fa82_41f2_80a2_8cc9b582c102,
                 a2);
  if ( (int)v4 < 0 )
  {
    v5 = 219;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
  return v4;
}
