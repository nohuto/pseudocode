/*
 * XREFs of ?HasClip@CDCompAbstractThumbnail@@MAG_NXZ @ 0x1022D320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __stdcall CDCompAbstractThumbnail::HasClip(CDCompAbstractThumbnail *this)
{
  return *((_DWORD *)this + 22) != 0;
}
