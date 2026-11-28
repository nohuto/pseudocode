/*
 * XREFs of ??$MakeAndInitialize@VBadgeWindowAccessibility@@V1@AAPAUHWND__@@@Details@WRL@Microsoft@@YGJPAPAVBadgeWindowAccessibility@@AAPAUHWND__@@@Z @ 0x1024044E
 * Callers:
 *     ?BadgeWindowAcc_CreateInstance@@YGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x102405AA (-BadgeWindowAcc_CreateInstance@@YGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0BadgeWindowAccessibility@@QAE@XZ @ 0x102404F8 (--0BadgeWindowAccessibility@@QAE@XZ.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<BadgeWindowAccessibility,BadgeWindowAccessibility,HWND__ * &>(
        BadgeWindowAccessibility **a1,
        int *a2)
{
  int v2; // ebx
  BadgeWindowAccessibility *v4; // eax
  BadgeWindowAccessibility *v5; // eax
  int v6; // ecx
  BadgeWindowAccessibility *v7; // edi
  BadgeWindowAccessibility *v9; // [esp+8h] [ebp-8h] BYREF
  BadgeWindowAccessibility **v10; // [esp+Ch] [ebp-4h]

  v2 = 0;
  v10 = a1;
  *a1 = 0;
  v4 = (BadgeWindowAccessibility *)operator new(0x38u);
  if ( !v4 )
    return -2147024882;
  v5 = BadgeWindowAccessibility::BadgeWindowAccessibility(v4);
  v6 = *a2;
  v7 = v5;
  v9 = v5;
  *((_DWORD *)v5 + 6) = v6;
  (*(void (__thiscall **)(_DWORD, BadgeWindowAccessibility *))(*(_DWORD *)v5 + 4))(*(_DWORD *)(*(_DWORD *)v5 + 4), v5);
  *v10 = v7;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  return v2;
}
