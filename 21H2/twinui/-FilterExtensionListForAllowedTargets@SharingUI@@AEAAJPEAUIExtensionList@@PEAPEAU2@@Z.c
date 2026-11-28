/*
 * XREFs of ?FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z @ 0x180393310
 * Callers:
 *     ?_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z @ 0x1803955D8 (-_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z @ 0x180395804 (-_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z.c)
 *     ?_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z @ 0x180395A04 (-_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SharingUI::FilterExtensionListForAllowedTargets(
        SharingUI *this,
        struct IExtensionList *a2,
        struct IExtensionList **a3)
{
  __int128 v4; // [rsp+20h] [rbp-98h]
  _BYTE v5[8]; // [rsp+30h] [rbp-88h] BYREF
  __int64 (__fastcall **v6)(); // [rsp+38h] [rbp-80h] BYREF
  __int128 v7; // [rsp+40h] [rbp-78h]
  __int64 (__fastcall ***v8)(); // [rsp+A0h] [rbp-18h]

  *((_QWORD *)&v4 + 1) = this;
  v6 = off_180464190;
  LOBYTE(v4) = 0;
  v7 = v4;
  v8 = &v6;
  return (*(__int64 (__fastcall **)(struct IExtensionList *, _BYTE *, struct IExtensionList **))(*(_QWORD *)a2 + 32LL))(
           a2,
           v5,
           a3);
}
