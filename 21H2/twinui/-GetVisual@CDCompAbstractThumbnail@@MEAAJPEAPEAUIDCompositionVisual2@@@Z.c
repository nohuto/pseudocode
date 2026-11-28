/*
 * XREFs of ?GetVisual@CDCompAbstractThumbnail@@MEAAJPEAPEAUIDCompositionVisual2@@@Z @ 0x1801EAE60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::GetVisual(CDCompAbstractThumbnail *this, struct IDCompositionVisual2 **a2)
{
  struct IDCompositionVisual2 **v2; // rbx

  v2 = (struct IDCompositionVisual2 **)((char *)this - 8);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this - 1);
  *a2 = *v2;
  return 0LL;
}
