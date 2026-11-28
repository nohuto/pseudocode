/*
 * XREFs of ?Release@CFSItemResourcesEnum@@UAGKXZ @ 0x69C154C0
 * Callers:
 *     ?EnumResources@CFSItemResources@@UAGJPAPAUIEnumResources@@@Z @ 0x69C13A60 (-EnumResources@CFSItemResources@@UAGJPAPAUIEnumResources@@@Z.c)
 * Callees:
 *     ??_GCFSItemResourcesEnum@@AAEPAXI@Z @ 0x69C12066 (--_GCFSItemResourcesEnum@@AAEPAXI@Z.c)
 */

int __stdcall CFSItemResourcesEnum::Release(CFSItemResourcesEnum *this)
{
  bool v1; // zf
  int v2; // esi

  v1 = (*((_DWORD *)this + 1))-- == 1;
  v2 = *((_DWORD *)this + 1);
  if ( v1 )
    CFSItemResourcesEnum::`scalar deleting destructor'((HDSA *)this, (unsigned int)this);
  return v2;
}
