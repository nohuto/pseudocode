/*
 * XREFs of ?MapImageSizeToSHIL@@YGHH@Z @ 0x69AC8B2E
 * Callers:
 *     ?_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QAEJI_NABU_GUID@@PAPAX@Z @ 0x69AC92D1 (-_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QAEJI_NABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C6E8 (-SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 *     ?CalculateImageOverlaySideLengthForDPI@@YGHHH@Z @ 0x69AC82CF (-CalculateImageOverlaySideLengthForDPI@@YGHHH@Z.c)
 */

int __fastcall MapImageSizeToSHIL(int a1)
{
  int SystemMetrics; // ecx
  UINT DpiForSystem; // eax
  int v5; // eax
  int *v6; // [esp+0h] [ebp-8h]
  int v7; // [esp+4h] [ebp-4h] BYREF

  SystemMetrics = GetSystemMetrics(11);
  if ( a1 <= SystemMetrics / 2 )
    return -1;
  if ( a1 < SystemMetrics )
    return 1;
  if ( a1 == SystemMetrics )
    return -1;
  if ( a1 <= 3 * SystemMetrics / 2 )
    return 0;
  if ( SHGetCurColorRes() >= 0x18u
    && (SHLogicalToPhysicalDPI(&v7, 0, v6, (int *)0x30),
        DpiForSystem = GetDpiForSystem(),
        v5 = CalculateImageOverlaySideLengthForDPI(a1, DpiForSystem),
        v5 != v7) )
  {
    return -1;
  }
  else
  {
    return 2;
  }
}
