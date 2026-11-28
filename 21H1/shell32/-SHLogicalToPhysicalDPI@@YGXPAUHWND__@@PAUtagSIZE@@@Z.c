/*
 * XREFs of ?SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAUtagSIZE@@@Z @ 0x69A8F19B
 * Callers:
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QAEJPAUIShellFolder@@@Z @ 0x698DAC71 (-UpdateLocation@SyncProviderRecycleBinLinks@@QAEJPAUIShellFolder@@@Z.c)
 *     ?_GetEffectImageRect@CDragDropHelper@@AAEJPAUtagRECT@@@Z @ 0x69A90DED (-_GetEffectImageRect@CDragDropHelper@@AAEJPAUtagRECT@@@Z.c)
 *     ?ComputeSnapSpotsAndSizes@CViewSlider@@AAEXXZ @ 0x69BAD176 (-ComputeSnapSpotsAndSizes@CViewSlider@@AAEXXZ.c)
 *     ?Show@CIncludeInLibrary@@UAGJPAUHWND__@@@Z @ 0x69C9A560 (-Show@CIncludeInLibrary@@UAGJPAUHWND__@@@Z.c)
 *     ?UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AAEXXZ @ 0x69D07435 (-UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AAEXXZ.c)
 * Callees:
 *     ?SHComputeDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C923 (-SHComputeDPI@@YGXPAUHWND__@@PAH1@Z.c)
 */

void __fastcall SHLogicalToPhysicalDPI(struct HWND__ *a1, int *a2)
{
  int v3; // eax
  int unused; // [esp-8h] [ebp-14h]
  int *v5; // [esp+0h] [ebp-Ch]
  HWND__ v6; // [esp+4h] [ebp-8h] BYREF
  int nNumerator; // [esp+8h] [ebp-4h] BYREF

  SHComputeDPI(&nNumerator, a1, &v6, v5, (int *)v6.unused);
  v3 = MulDiv(*a2, nNumerator, 96);
  unused = v6.unused;
  *a2 = v3;
  a2[1] = MulDiv(a2[1], unused, 96);
}
