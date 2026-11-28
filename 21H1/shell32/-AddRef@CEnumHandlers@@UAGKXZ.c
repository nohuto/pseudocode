/*
 * XREFs of ?AddRef@CEnumHandlers@@UAGKXZ @ 0x6996E740
 * Callers:
 *     ?AddRef@CCommandFolderEnum@@WM@AGKXZ @ 0x699AFEC0 (-AddRef@CCommandFolderEnum@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

int __stdcall CEnumHandlers::AddRef(CEnumHandlers *this)
{
  int result; // eax

  result = *((_DWORD *)this + 1) + 1;
  *((_DWORD *)this + 1) = result;
  return result;
}
