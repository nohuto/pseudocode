/*
 * XREFs of ?ShouldDetachFromTargetView@BadgeWindowController@@AAE_NXZ @ 0x1023E3A1
 * Callers:
 *     ?MoveSizeStart@BadgeWindowController@@UAGXPAUIApplicationView@@@Z @ 0x1023D730 (-MoveSizeStart@BadgeWindowController@@UAGXPAUIApplicationView@@@Z.c)
 *     ?ReevaluateTargetView@BadgeWindowController@@AAEXXZ @ 0x1023E0B7 (-ReevaluateTargetView@BadgeWindowController@@AAEXXZ.c)
 *     ?RefreshViewAttachment@BadgeWindowController@@AAEJPAUIApplicationView@@_N@Z @ 0x1023E14B (-RefreshViewAttachment@BadgeWindowController@@AAEJPAUIApplicationView@@_N@Z.c)
 *     ?ViewLostForeground@BadgeWindowController@@UAGXPAUIApplicationView@@@Z @ 0x1023EB80 (-ViewLostForeground@BadgeWindowController@@UAGXPAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?IsTargetView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z @ 0x1023D688 (-IsTargetView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z.c)
 *     ?IsViewOwnedByTargetView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z @ 0x1023D6A1 (-IsViewOwnedByTargetView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z.c)
 */

char __thiscall BadgeWindowController::ShouldDetachFromTargetView(BadgeWindowController *this)
{
  char v2; // bl
  int v3; // esi
  int v4; // esi
  int v6; // [esp+10h] [ebp-20h] BYREF
  int v7; // [esp+14h] [ebp-1Ch]
  int v8; // [esp+18h] [ebp-18h]
  int v9; // [esp+1Ch] [ebp-14h] BYREF
  struct IApplicationView *v10[3]; // [esp+20h] [ebp-10h] BYREF
  int v11; // [esp+2Ch] [ebp-4h]

  v6 = 0;
  v7 = 0;
  v8 = 0;
  v11 = 1;
  v10[0] = 0;
  v2 = 1;
  if ( *((_BYTE *)this + 28)
    || !*((_DWORD *)this + 5)
    || (*(unsigned __int8 (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 4) + 64))(
         *(_DWORD *)(**((_DWORD **)this + 4) + 64),
         *((_DWORD *)this + 4))
    || (v3 = *((_DWORD *)this + 6),
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v10),
        (*(int (__thiscall **)(_DWORD, int, struct IApplicationView **))(*(_DWORD *)v3 + 12))(
          *(_DWORD *)(*(_DWORD *)v3 + 12),
          v3,
          v10) < 0)
    || v10[0]
    && (BadgeWindowController::IsTargetView((int ***)this, (int **)v10[0])
     || BadgeWindowController::IsViewOwnedByTargetView((int ***)this, v10[0]))
    && (v4 = *((_DWORD *)this + 5),
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v6),
        v7 = -1,
        v8 = -1,
        (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v4 + 188))(*(_DWORD *)(*(_DWORD *)v4 + 188), v4, &v6) >= 0)
    && v6
    && (*(int (__thiscall **)(_DWORD, _DWORD, int *))(**((_DWORD **)this + 5) + 192))(
         *(_DWORD *)(**((_DWORD **)this + 5) + 192),
         *((_DWORD *)this + 5),
         &v9) >= 0
    && v9 )
  {
    v2 = 0;
  }
  LOBYTE(v11) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v10);
  v11 = -1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v6);
  return v2;
}
