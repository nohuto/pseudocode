/*
 * XREFs of ?Release@CCommandButtonSite@@UAGKXZ @ 0x69B615B0
 * Callers:
 *     ?Release@CCommandButtonSite@@W7AGKXZ @ 0x699AE540 (-Release@CCommandButtonSite@@W7AGKXZ.c)
 *     ?Release@CCommandButtonSite@@WM@AGKXZ @ 0x699AE550 (-Release@CCommandButtonSite@@WM@AGKXZ.c)
 *     ?s_CreateInstance@CCommandButtonSite@@SGJPAUIUnknown@@PAUHWND__@@UtagRECT@@ABU_GUID@@PAPAX@Z @ 0x69B61F25 (-s_CreateInstance@CCommandButtonSite@@SGJPAUIUnknown@@PAUHWND__@@UtagRECT@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??_GCCommandButtonSite@@UAEPAXI@Z @ 0x69A975B0 (--_GCCommandButtonSite@@UAEPAXI@Z.c)
 */

signed __int32 __stdcall CCommandButtonSite::Release(CCommandButtonSite *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CCommandButtonSite::`scalar deleting destructor'((ElementWrapper **)this, 1);
  return v1;
}
