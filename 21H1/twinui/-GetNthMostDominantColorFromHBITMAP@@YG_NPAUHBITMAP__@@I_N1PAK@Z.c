/*
 * XREFs of ?GetNthMostDominantColorFromHBITMAP@@YG_NPAUHBITMAP__@@I_N1PAK@Z @ 0x103EC000
 * Callers:
 *     ?CreateIconBitmap@ImmersiveIcons@@YGJUtagSIZE@@00K_NABUIconData2@1@1PAPAUHBITMAP__@@@Z @ 0x103D0EF6 (-CreateIconBitmap@ImmersiveIcons@@YGJUtagSIZE@@00K_NABUIconData2@1@1PAPAUHBITMAP__@@@Z.c)
 * Callees:
 *     _CoTaskMemFree@4 @ 0x10126CBA (_CoTaskMemFree@4.c)
 *     ?GetInfoFor32BitHBITMAP@@YGJPAUHBITMAP__@@PAH1PAPAUtagRGBQUAD@@1@Z @ 0x103EBE6D (-GetInfoFor32BitHBITMAP@@YGJPAUHBITMAP__@@PAH1PAPAUtagRGBQUAD@@1@Z.c)
 *     ?_GetNthMostDominantColorFromBits@@YG_NPAUtagRGBQUAD@@HHHI_N1PAK@Z @ 0x103EC04B (-_GetNthMostDominantColorFromBits@@YG_NPAUtagRGBQUAD@@HHHI_N1PAK@Z.c)
 */

bool __userpurge GetNthMostDominantColorFromHBITMAP@<al>(
        HBITMAP a1@<ecx>,
        HBITMAP a2,
        unsigned int a3,
        bool a4,
        bool a5,
        unsigned int *a6)
{
  bool NthMostDominantColorFromBits; // bl
  int v8; // [esp-10h] [ebp-24h]
  int v9; // [esp-Ch] [ebp-20h]
  unsigned int v10; // [esp-8h] [ebp-1Ch]
  struct tagRGBQUAD **v11; // [esp+0h] [ebp-14h]
  bool v12; // [esp+0h] [ebp-14h]
  unsigned int *v13; // [esp+4h] [ebp-10h] BYREF
  HBITMAP__ v14; // [esp+8h] [ebp-Ch] BYREF
  int v15; // [esp+Ch] [ebp-8h] BYREF
  LPVOID pv; // [esp+10h] [ebp-4h] BYREF

  NthMostDominantColorFromBits = 0;
  if ( GetInfoFor32BitHBITMAP((LONG *)&v13, a1, &v14, (int *)&pv, &v15, v11, (int *)v13) >= 0 )
  {
    NthMostDominantColorFromBits = _GetNthMostDominantColorFromBits(
                                     (struct tagRGBQUAD *)v14.unused,
                                     v15,
                                     v8,
                                     v9,
                                     v10,
                                     a4,
                                     v12,
                                     v13);
    CoTaskMemFree(pv);
  }
  return NthMostDominantColorFromBits;
}
