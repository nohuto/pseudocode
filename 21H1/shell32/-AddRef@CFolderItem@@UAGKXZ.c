/*
 * XREFs of ?AddRef@CFolderItem@@UAGKXZ @ 0x699707D0
 * Callers:
 *     ?AddRef@CTasksFolder@@WBI@AGKXZ @ 0x699AAFD0 (-AddRef@CTasksFolder@@WBI@AGKXZ.c)
 *     ?AddRef@CTasksFolder@@WCA@AGKXZ @ 0x699AAFE0 (-AddRef@CTasksFolder@@WCA@AGKXZ.c)
 *     ?AddRef@CBitBucket@@WCE@AGKXZ @ 0x699AAFF0 (-AddRef@CBitBucket@@WCE@AGKXZ.c)
 *     ?AddRef@CShellDispatch@@W3AGKXZ @ 0x699AC590 (-AddRef@CShellDispatch@@W3AGKXZ.c)
 *     ?AddRef@CMergedFolder@@W7AGKXZ @ 0x699AC5A0 (-AddRef@CMergedFolder@@W7AGKXZ.c)
 *     ?AddRef@CDUIViewFrame@@WBA@AGKXZ @ 0x699AC5B0 (-AddRef@CDUIViewFrame@@WBA@AGKXZ.c)
 *     ?AddRef@CTasksFolder@@WBE@AGKXZ @ 0x699AC5C0 (-AddRef@CTasksFolder@@WBE@AGKXZ.c)
 *     ?AddRef@CBitBucket@@WBM@AGKXZ @ 0x699AC5D0 (-AddRef@CBitBucket@@WBM@AGKXZ.c)
 *     ?AddRef@CBitBucket@@WM@AGKXZ @ 0x699AC5E0 (-AddRef@CBitBucket@@WM@AGKXZ.c)
 *     ?AddRef@CCDBurnFolder@@WGE@AGKXZ @ 0x699AE040 (-AddRef@CCDBurnFolder@@WGE@AGKXZ.c)
 *     ?AddRef@CCDBurnFolder@@WGI@AGKXZ @ 0x699AE050 (-AddRef@CCDBurnFolder@@WGI@AGKXZ.c)
 *     ?AddRef@CCDBurnFolder@@WGM@AGKXZ @ 0x699AE060 (-AddRef@CCDBurnFolder@@WGM@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CFolderItem::AddRef(CFolderItem *this)
{
  return _InterlockedIncrement((volatile signed __int32 *)this + 10);
}
