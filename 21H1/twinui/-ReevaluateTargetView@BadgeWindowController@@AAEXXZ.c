/*
 * XREFs of ?ReevaluateTargetView@BadgeWindowController@@AAEXXZ @ 0x1023E0B7
 * Callers:
 *     ?MoveSizeEnd@BadgeWindowController@@UAGXXZ @ 0x1023D710 (-MoveSizeEnd@BadgeWindowController@@UAGXXZ.c)
 *     ?OnForegroundLost@BadgeWindowController@@UAGXXZ @ 0x1023D960 (-OnForegroundLost@BadgeWindowController@@UAGXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?AttachToView@BadgeWindowController@@AAEJPAUIApplicationView@@@Z @ 0x1023C812 (-AttachToView@BadgeWindowController@@AAEJPAUIApplicationView@@@Z.c)
 *     ?DetachFromTargetView@BadgeWindowController@@AAEJXZ @ 0x1023D0E0 (-DetachFromTargetView@BadgeWindowController@@AAEJXZ.c)
 *     ?ShouldAttachToView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z @ 0x1023E2D0 (-ShouldAttachToView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z.c)
 *     ?ShouldDetachFromTargetView@BadgeWindowController@@AAE_NXZ @ 0x1023E3A1 (-ShouldDetachFromTargetView@BadgeWindowController@@AAE_NXZ.c)
 */

void __thiscall BadgeWindowController::ReevaluateTargetView(BadgeWindowController *this)
{
  int v2; // esi
  void *v3; // eax
  unsigned int v4; // [esp+0h] [ebp-20h]
  const char *v5; // [esp+4h] [ebp-1Ch]
  int v6; // [esp+8h] [ebp-18h]
  struct IApplicationView *v7[3]; // [esp+10h] [ebp-10h] BYREF
  int v8; // [esp+1Ch] [ebp-4h]
  void *retaddr; // [esp+24h] [ebp+4h]

  v7[0] = 0;
  v8 = 0;
  v2 = *((_DWORD *)this + 6);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v7);
  if ( (*(int (__thiscall **)(_DWORD, int, struct IApplicationView **))(*(_DWORD *)v2 + 12))(
         *(_DWORD *)(*(_DWORD *)v2 + 12),
         v2,
         v7) >= 0
    && v7[0]
    && BadgeWindowController::ShouldAttachToView(this, v7[0]) )
  {
    v3 = BadgeWindowController::AttachToView(this, v7[0]);
    if ( (int)v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        v3,
        v4,
        v5,
        v6);
  }
  else if ( BadgeWindowController::ShouldDetachFromTargetView(this) )
  {
    BadgeWindowController::DetachFromTargetView(this);
  }
  v8 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v7);
}
