/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ @ 0x1800CBDC4
 * Callers:
 *     ?Reset@BannerV1@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ @ 0x180029040 (-Reset@BannerV1@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ.c)
 *     ??1CDefView@@EEAA@XZ @ 0x18004FAF4 (--1CDefView@@EEAA@XZ.c)
 *     ??1CAutoComplete@@MEAA@XZ @ 0x1800F1ADC (--1CAutoComplete@@MEAA@XZ.c)
 *     ??1CDUIViewFrame@@EEAA@XZ @ 0x180101F1C (--1CDUIViewFrame@@EEAA@XZ.c)
 *     ??1?$unique_ptr@VSetDarkModeForWindows@@U?$default_delete@VSetDarkModeForWindows@@@wistd@@@wistd@@QEAA@XZ @ 0x1802049AC (--1-$unique_ptr@VSetDarkModeForWindows@@U-$default_delete@VSetDarkModeForWindows@@@wistd@@@wistd.c)
 *     ??1SetDarkModeForWindows@@QEAA@XZ @ 0x180204C50 (--1SetDarkModeForWindows@@QEAA@XZ.c)
 *     _lambda_d203cd0231ad74a191b23bd99763a8a8_::operator() @ 0x180204F38 (_lambda_d203cd0231ad74a191b23bd99763a8a8_--operator().c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180219230 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ??_EBannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAAPEAXI@Z @ 0x18059C1B0 (--_EBannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GBannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAPEAXI@Z @ 0x18059C210 (--_GBannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAPEAXI@Z.c)
 *     ?Reset@BannerBase@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ @ 0x1805A3FD0 (-Reset@BannerBase@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll(
        __int64 a1,
        __int64 a2)
{
  _BYTE *v3; // rcx
  unsigned __int64 v4; // rsi
  __int64 v5; // rdi

  v3 = *(_BYTE **)a1;
  if ( v3 )
  {
    v4 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      v5 = 0LL;
      do
      {
        v3 = *(_BYTE **)a1;
        if ( *(_QWORD *)(v5 + *(_QWORD *)a1) )
        {
          LOBYTE(a2) = v3[v5 + 8];
          AllowDarkModeForWindow(*(_QWORD *)&v3[v5], a2);
          v3 = *(_BYTE **)a1;
        }
        ++v4;
        v5 += 16LL;
      }
      while ( v4 < *(_QWORD *)(a1 + 8) );
    }
    CoTaskMemFree(v3);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
