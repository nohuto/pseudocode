/*
 * XREFs of ?CalculateImageOverlaySideLengthForDPI@@YGHHH@Z @ 0x69AC82CF
 * Callers:
 *     ?MapImageSizeToSHIL@@YGHH@Z @ 0x69AC8B2E (-MapImageSizeToSHIL@@YGHH@Z.c)
 *     ?_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QAEJI_NABU_GUID@@PAPAX@Z @ 0x69AC92D1 (-_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QAEJI_NABU_GUID@@PAPAX@Z.c)
 *     ?Draw@CIconOverlayAdorner@@UAGJPAUHDC__@@@Z @ 0x69C1FB90 (-Draw@CIconOverlayAdorner@@UAGJPAUHDC__@@@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C6E8 (-SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 */

int __fastcall CalculateImageOverlaySideLengthForDPI(int a1, UINT a2)
{
  int SystemMetricsForDpi; // ecx
  int v4; // esi
  int v5; // edi
  int *v7; // [esp-8h] [ebp-1Ch]
  int *v8; // [esp-4h] [ebp-18h]
  int v9; // [esp+Ch] [ebp-8h]
  int v10; // [esp+10h] [ebp-4h] BYREF

  SystemMetricsForDpi = GetSystemMetricsForDpi(11, a2);
  v9 = SystemMetricsForDpi;
  v4 = SystemMetricsForDpi / 2;
  v5 = 3 * SystemMetricsForDpi / 2;
  if ( a1 < SystemMetricsForDpi / 2 )
    return -1;
  if ( a1 >= SystemMetricsForDpi )
  {
    if ( a1 > v5 )
    {
      if ( SHGetCurColorRes() >= 0x18u )
      {
        v10 = 256;
        SHLogicalToPhysicalDPI(&v10, 0, v7, v8);
        return v9 + (a1 - v5) * (2 * v5 - v9) / (v10 - v5);
      }
      else
      {
        return v5;
      }
    }
    else
    {
      return SystemMetricsForDpi;
    }
  }
  return v4;
}
