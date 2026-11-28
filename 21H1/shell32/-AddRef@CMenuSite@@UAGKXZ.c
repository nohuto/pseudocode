/*
 * XREFs of ?AddRef@CMenuSite@@UAGKXZ @ 0x699740A0
 * Callers:
 *     ?AddRef@CMenuSite@@W3AGKXZ @ 0x699B4A50 (-AddRef@CMenuSite@@W3AGKXZ.c)
 *     ?AddRef@CMenuSite@@W7AGKXZ @ 0x699B4A60 (-AddRef@CMenuSite@@W7AGKXZ.c)
 *     ?AddRef@CMenuSite@@WBA@AGKXZ @ 0x699B4A70 (-AddRef@CMenuSite@@WBA@AGKXZ.c)
 *     ?AddRef@CMenuSite@@WBE@AGKXZ @ 0x699B4A80 (-AddRef@CMenuSite@@WBE@AGKXZ.c)
 *     ?AddRef@CMenuSite@@WBI@AGKXZ @ 0x699B4A90 (-AddRef@CMenuSite@@WBI@AGKXZ.c)
 *     ?AddRef@CMenuSite@@WBM@AGKXZ @ 0x699B4AA0 (-AddRef@CMenuSite@@WBM@AGKXZ.c)
 *     ?AddRef@CMenuSite@@WM@AGKXZ @ 0x699B4AB0 (-AddRef@CMenuSite@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

int __stdcall CMenuSite::AddRef(CMenuSite *this)
{
  int result; // eax

  result = *((_DWORD *)this + 14) + 1;
  *((_DWORD *)this + 14) = result;
  return result;
}
