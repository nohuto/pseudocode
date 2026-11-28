/*
 * XREFs of ?GetBorderData@CSwitchThumbnailFactory@@UAGXPAHPAKPAE@Z @ 0x1022B4E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall CSwitchThumbnailFactory::GetBorderData(
        CSwitchThumbnailFactory *this,
        int *a2,
        unsigned int *a3,
        unsigned __int8 *a4)
{
  if ( a2 )
    *a2 = *((_DWORD *)this + 7);
  if ( a3 )
    *a3 = *((_DWORD *)this + 8);
  if ( a4 )
    *a4 = *((_BYTE *)this + 36);
}
