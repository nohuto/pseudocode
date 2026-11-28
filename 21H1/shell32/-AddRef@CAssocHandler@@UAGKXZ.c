/*
 * XREFs of ?AddRef@CAssocHandler@@UAGKXZ @ 0x69970E40
 * Callers:
 *     ?AddRef@CAssocHandler@@W7AGKXZ @ 0x699AB650 (-AddRef@CAssocHandler@@W7AGKXZ.c)
 *     ?AddRef@CAssocHandler@@WBA@AGKXZ @ 0x699AB660 (-AddRef@CAssocHandler@@WBA@AGKXZ.c)
 *     ?AddRef@CAssocHandler@@WBE@AGKXZ @ 0x699AB670 (-AddRef@CAssocHandler@@WBE@AGKXZ.c)
 *     ?AddRef@CAssocHandler@@WBI@AGKXZ @ 0x699AB680 (-AddRef@CAssocHandler@@WBI@AGKXZ.c)
 *     ?AddRef@CAssocHandler@@WBM@AGKXZ @ 0x699AB690 (-AddRef@CAssocHandler@@WBM@AGKXZ.c)
 *     ?AddRef@CAssocHandler@@WCA@AGKXZ @ 0x699AB6A0 (-AddRef@CAssocHandler@@WCA@AGKXZ.c)
 *     ?AddRef@CAssocHandler@@WM@AGKXZ @ 0x699AB6B0 (-AddRef@CAssocHandler@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

int __stdcall CAssocHandler::AddRef(CAssocHandler *this)
{
  int result; // eax

  result = *((_DWORD *)this + 9) + 1;
  *((_DWORD *)this + 9) = result;
  return result;
}
