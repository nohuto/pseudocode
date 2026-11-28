/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QAEXXZ @ 0x69969BDF
 * Callers:
 *     ??1CDUIViewFrame@@EAE@XZ @ 0x698B17D7 (--1CDUIViewFrame@@EAE@XZ.c)
 *     ??1CAutoComplete@@MAE@XZ @ 0x698C2052 (--1CAutoComplete@@MAE@XZ.c)
 *     ?Reset@BannerV1@Banners@FileExplorer@Windows@Microsoft@@EAEXXZ @ 0x698DAB80 (-Reset@BannerV1@Banners@FileExplorer@Windows@Microsoft@@EAEXXZ.c)
 *     ??_EBannerV1@Banners@FileExplorer@Windows@Microsoft@@UAEPAXI@Z @ 0x698F9A10 (--_EBannerV1@Banners@FileExplorer@Windows@Microsoft@@UAEPAXI@Z.c)
 *     ??1CDefView@@EAE@XZ @ 0x698FEC76 (--1CDefView@@EAE@XZ.c)
 *     ??1SetDarkModeForWindows@@QAE@XZ @ 0x6996F4C7 (--1SetDarkModeForWindows@@QAE@XZ.c)
 *     _lambda_23b2fc96ad8df372673b66053005a07c_::operator() @ 0x69A3B36B (_lambda_23b2fc96ad8df372673b66053005a07c_--operator().c)
 *     ??_GBannerKFM@Banners@FileExplorer@Windows@Microsoft@@UAEPAXI@Z @ 0x69D06860 (--_GBannerKFM@Banners@FileExplorer@Windows@Microsoft@@UAEPAXI@Z.c)
 *     ?Reset@BannerBase@Banners@FileExplorer@Windows@Microsoft@@MAEXXZ @ 0x69D0BD40 (-Reset@BannerBase@Banners@FileExplorer@Windows@Microsoft@@MAEXXZ.c)
 * Callees:
 *     <none>
 */

// positive sp value has been detected, the output may be wrong!
void __usercall CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll(
        unsigned __int8 **a1@<ecx>,
        int a2@<edi>)
{
  unsigned __int8 *v3; // eax
  unsigned int v4; // edi
  void *v5; // ecx
  int v6; // [esp-8h] [ebp-10h]

  v3 = *a1;
  if ( *a1 )
  {
    v6 = a2;
    v4 = 0;
    if ( a1[1] )
    {
      do
      {
        v3 = *a1;
        v5 = *(void **)&(*a1)[8 * v4];
        if ( v5 )
        {
          AllowDarkModeForWindow(v5, v3[8 * v4 + 4], v6);
          v3 = *a1;
        }
        ++v4;
      }
      while ( v4 < (unsigned int)a1[1] );
    }
    CoTaskMemFree(v3);
    *a1 = 0;
  }
  a1[1] = 0;
  a1[3] = 0;
}
