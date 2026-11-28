/*
 * XREFs of ?GetSourceWindow@CDCompWindowThumbnail@@UAGPAUHWND__@@XZ @ 0x100D1970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND __stdcall CDCompWindowThumbnail::GetSourceWindow(CDCompWindowThumbnail *this)
{
  return (HWND)*((_DWORD *)this + 93);
}
