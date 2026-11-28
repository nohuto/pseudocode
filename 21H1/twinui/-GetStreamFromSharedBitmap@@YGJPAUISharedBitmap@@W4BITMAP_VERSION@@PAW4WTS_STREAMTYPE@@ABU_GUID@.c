/*
 * XREFs of ?GetStreamFromSharedBitmap@@YGJPAUISharedBitmap@@W4BITMAP_VERSION@@PAW4WTS_STREAMTYPE@@ABU_GUID@@PAPAX@Z @ 0x1036ACEB
 * Callers:
 *     ?GenerateAppLogoFromAppId@@YGJPBGPAPAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x1036A74A (-GenerateAppLogoFromAppId@@YGJPBGPAPAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z.c)
 *     ?MakeTileShareDataPackage@@YGJPAUIShellItem@@PAPAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1036AEA2 (-MakeTileShareDataPackage@@YGJPAUIShellItem@@PAPAUIDataPackage@DataTransfer@ApplicationModel@Win.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetStreamFromHBITMAP@@YGJPAUHBITMAP__@@W4BITMAP_VERSION@@PAW4WTS_STREAMTYPE@@ABU_GUID@@PAPAX@Z @ 0x1036AC0F (-GetStreamFromHBITMAP@@YGJPAUHBITMAP__@@W4BITMAP_VERSION@@PAW4WTS_STREAMTYPE@@ABU_GUID@@PAPAX@Z.c)
 */

HRESULT __thiscall GetStreamFromSharedBitmap(void *this, _DWORD *a2, int a3, _DWORD *a4)
{
  HRESULT result; // eax
  int v5; // ecx
  void *v6; // [esp+10h] [ebp-4h] BYREF

  *a2 = 2;
  *a4 = 0;
  result = (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)this + 12))(
             *(_DWORD *)(*(_DWORD *)this + 12),
             this,
             &v6);
  if ( result >= 0 )
    return GetStreamFromHBITMAP(v6, a2, v5, a4);
  return result;
}
