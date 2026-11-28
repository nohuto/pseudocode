/*
 * XREFs of ?AddRef@CTrackPopupBar@@UAGKXZ @ 0x69972020
 * Callers:
 *     ?AddRef@CBaseBar@@W3AGKXZ @ 0x699ADDA0 (-AddRef@CBaseBar@@W3AGKXZ.c)
 *     ?AddRef@CBaseBar@@W7AGKXZ @ 0x699ADDB0 (-AddRef@CBaseBar@@W7AGKXZ.c)
 *     ?AddRef@CTrackPopupBar@@WBA@AGKXZ @ 0x699ADDC0 (-AddRef@CTrackPopupBar@@WBA@AGKXZ.c)
 *     ?AddRef@CTrackPopupBar@@WBE@AGKXZ @ 0x699ADDD0 (-AddRef@CTrackPopupBar@@WBE@AGKXZ.c)
 *     ?AddRef@CACLIShellFolder@@WBI@AGKXZ @ 0x699ADDE0 (-AddRef@CACLIShellFolder@@WBI@AGKXZ.c)
 *     ?AddRef@CTrackPopupBar@@WM@AGKXZ @ 0x699ADDF0 (-AddRef@CTrackPopupBar@@WM@AGKXZ.c)
 *     ?AddRef@CTrackPopupBar@@WEM@AGKXZ @ 0x699B4B90 (-AddRef@CTrackPopupBar@@WEM@AGKXZ.c)
 *     ?AddRef@CTrackPopupBar@@WFA@AGKXZ @ 0x699B4BA0 (-AddRef@CTrackPopupBar@@WFA@AGKXZ.c)
 *     ?AddRef@CTrackPopupBar@@WFE@AGKXZ @ 0x699B4BB0 (-AddRef@CTrackPopupBar@@WFE@AGKXZ.c)
 *     ?AddRef@CTrackPopupBar@@WFI@AGKXZ @ 0x699B4BC0 (-AddRef@CTrackPopupBar@@WFI@AGKXZ.c)
 * Callees:
 *     <none>
 */

int __stdcall CTrackPopupBar::AddRef(CTrackPopupBar *this)
{
  int result; // eax

  result = *((_DWORD *)this + 7) + 1;
  *((_DWORD *)this + 7) = result;
  return result;
}
