/*
 * XREFs of ?Release@CFolderInfoTip@@UAGKXZ @ 0x69BA8BC0
 * Callers:
 *     ?Release@CFolderInfoTip@@W3AGKXZ @ 0x699AF500 (-Release@CFolderInfoTip@@W3AGKXZ.c)
 *     ?Release@CFolderInfoTip@@W7AGKXZ @ 0x699AF510 (-Release@CFolderInfoTip@@W7AGKXZ.c)
 *     ?Release@CFolderInfoTip@@WBA@AGKXZ @ 0x699AF520 (-Release@CFolderInfoTip@@WBA@AGKXZ.c)
 *     ?Release@CFolderInfoTip@@WM@AGKXZ @ 0x699AF530 (-Release@CFolderInfoTip@@WM@AGKXZ.c)
 *     _CFolderInfoTip_CreateInstance@12 @ 0x69BA9380 (_CFolderInfoTip_CreateInstance@12.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CFolderInfoTip@@AAE@XZ @ 0x69BA864D (--1CFolderInfoTip@@AAE@XZ.c)
 */

signed __int32 __stdcall CFolderInfoTip::Release(CFolderInfoTip *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 5);
  if ( !v1 && this )
  {
    CFolderInfoTip::~CFolderInfoTip(this);
    operator delete(this);
  }
  return v1;
}
