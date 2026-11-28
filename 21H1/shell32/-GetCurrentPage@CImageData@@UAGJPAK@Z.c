/*
 * XREFs of ?GetCurrentPage@CImageData@@UAGJPAK@Z @ 0x69971630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CImageData::GetCurrentPage(CImageData *this, unsigned int *a2)
{
  *a2 = *((_DWORD *)this + 29);
  return 0;
}
