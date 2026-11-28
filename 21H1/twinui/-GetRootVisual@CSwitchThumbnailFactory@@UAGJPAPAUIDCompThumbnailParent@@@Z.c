/*
 * XREFs of ?GetRootVisual@CSwitchThumbnailFactory@@UAGJPAPAUIDCompThumbnailParent@@@Z @ 0x100E24D0
 * Callers:
 *     ?SetParent@CDCompAbstractThumbnail@@MAGJPAUIDCompThumbnail@@@Z @ 0x100DFFE0 (-SetParent@CDCompAbstractThumbnail@@MAGJPAUIDCompThumbnail@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CSwitchThumbnailFactory::GetRootVisual(CSwitchThumbnailFactory *this, struct IDCompThumbnailParent **a2)
{
  struct IDCompThumbnailParent *v2; // ecx

  v2 = (struct IDCompThumbnailParent *)*((_DWORD *)this + 3);
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, struct IDCompThumbnailParent *))(*(_DWORD *)v2 + 4))(
      *(_DWORD *)(*(_DWORD *)v2 + 4),
      v2);
    v2 = (struct IDCompThumbnailParent *)*((_DWORD *)this + 3);
  }
  *a2 = v2;
  return 0;
}
