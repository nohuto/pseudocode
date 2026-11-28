/*
 * XREFs of ?AddRef@CContextMenuOnContextMenuArray@@UAGKXZ @ 0x69973F70
 * Callers:
 *     ?AddRef@CContextMenuOnContextMenuArray@@W3AGKXZ @ 0x699B4090 (-AddRef@CContextMenuOnContextMenuArray@@W3AGKXZ.c)
 *     ?AddRef@CContextMenuOnContextMenuArray@@W7AGKXZ @ 0x699B40A0 (-AddRef@CContextMenuOnContextMenuArray@@W7AGKXZ.c)
 *     ?AddRef@CContextMenuOnContextMenuArray@@WBA@AGKXZ @ 0x699B40B0 (-AddRef@CContextMenuOnContextMenuArray@@WBA@AGKXZ.c)
 *     ?AddRef@CContextMenuOnContextMenuArray@@WBE@AGKXZ @ 0x699B40C0 (-AddRef@CContextMenuOnContextMenuArray@@WBE@AGKXZ.c)
 *     ?AddRef@CContextMenuOnContextMenuArray@@WBI@AGKXZ @ 0x699B40D0 (-AddRef@CContextMenuOnContextMenuArray@@WBI@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CContextMenuOnContextMenuArray::AddRef(CContextMenuOnContextMenuArray *this)
{
  return _InterlockedIncrement((volatile signed __int32 *)this + 29);
}
