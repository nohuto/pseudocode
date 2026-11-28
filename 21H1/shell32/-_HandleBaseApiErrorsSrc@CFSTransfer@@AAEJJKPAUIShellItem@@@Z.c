/*
 * XREFs of ?_HandleBaseApiErrorsSrc@CFSTransfer@@AAEJJKPAUIShellItem@@@Z @ 0x69C18455
 * Callers:
 *     ?RemoveItem@CFSTransfer@@UAGJPAUIShellItem@@K@Z @ 0x69C15550 (-RemoveItem@CFSTransfer@@UAGJPAUIShellItem@@K@Z.c)
 *     ?_HandleRecycleErrors@CFSTransfer@@AAEJJKKPAUIShellItem@@@Z @ 0x69C1876A (-_HandleRecycleErrors@CFSTransfer@@AAEJJKKPAUIShellItem@@@Z.c)
 *     ?_OpenFileWithRetry@CFSTransfer@@AAEJPBGKPAPAXPAW4FSITEMRESOURCEFLAGS@@@Z @ 0x69C194E9 (-_OpenFileWithRetry@CFSTransfer@@AAEJPBGKPAPAXPAW4FSITEMRESOURCEFLAGS@@@Z.c)
 *     ?_PerformCopyFileWithRetry@CFSTransfer@@AAEJK@Z @ 0x69C19689 (-_PerformCopyFileWithRetry@CFSTransfer@@AAEJK@Z.c)
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AAEJK_NPAPAUIShellItem@@@Z @ 0x69C19DBF (-_SameVolumeMoveOrRename@CFSTransfer@@AAEJK_NPAPAUIShellItem@@@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699950C5 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QAEX_N.c)
 *     ?_CheckSourceOrItemAccess@CFSTransfer@@AAEJKPAUIShellItem@@@Z @ 0x69C16E35 (-_CheckSourceOrItemAccess@CFSTransfer@@AAEJKPAUIShellItem@@@Z.c)
 *     ?_HandleAccessDeniedSrcCDRom@CFSTransfer@@AAEJXZ @ 0x69C1823F (-_HandleAccessDeniedSrcCDRom@CFSTransfer@@AAEJXZ.c)
 */

int __thiscall CFSTransfer::_HandleBaseApiErrorsSrc(CFSTransfer *this, int a2, DWORD a3, struct IShellItem *a4)
{
  int v5; // esi

  v5 = 2555907;
  if ( a2 == -2147024894 && *((_DWORD *)this + 21) == 3 )
  {
    if ( (*((_DWORD *)this + 22) & 0x400) != 0 )
      return 0;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetImpl'::`2'::impl,
      1u,
      3u,
      (int)this);
    if ( *((_BYTE *)this + 136) )
      return 0;
  }
  if ( CFSTransfer::_CheckSourceOrItemAccess(this, a3, a4) )
  {
    switch ( a2 )
    {
      case -2147024893:
        return -2144927709;
      case -2147024891:
        v5 = CFSTransfer::_HandleAccessDeniedSrcCDRom((const unsigned __int16 **)this);
        if ( v5 == 2555907 )
          return *((_DWORD *)this + 28) != 0 ? -2144927711 : 2555907;
        break;
      case -2147024864:
        return -2144927705;
      case -2147023673:
      case -2147023661:
        return -2144927744;
    }
  }
  return v5;
}
