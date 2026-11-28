/*
 * XREFs of ?Release@CMergedFolder@@UAGKXZ @ 0x69B5ECE0
 * Callers:
 *     ?Release@CMergedFolder@@W3AGKXZ @ 0x699AE390 (-Release@CMergedFolder@@W3AGKXZ.c)
 *     ?Release@CMergedFolder@@W7AGKXZ @ 0x699AE3A0 (-Release@CMergedFolder@@W7AGKXZ.c)
 *     ?Release@CMergedFolder@@WBA@AGKXZ @ 0x699AE3B0 (-Release@CMergedFolder@@WBA@AGKXZ.c)
 *     ?Release@CMergedFolder@@WBE@AGKXZ @ 0x699AE3C0 (-Release@CMergedFolder@@WBE@AGKXZ.c)
 *     ?Release@CMergedFolder@@WBI@AGKXZ @ 0x699AE3D0 (-Release@CMergedFolder@@WBI@AGKXZ.c)
 *     ?Release@CMergedFolder@@WBM@AGKXZ @ 0x699AE3E0 (-Release@CMergedFolder@@WBM@AGKXZ.c)
 *     ?Release@CMergedFolder@@WCA@AGKXZ @ 0x699AE3F0 (-Release@CMergedFolder@@WCA@AGKXZ.c)
 *     ?Release@CMergedFolder@@WCE@AGKXZ @ 0x699AE400 (-Release@CMergedFolder@@WCE@AGKXZ.c)
 *     ?Release@CMergedFolder@@WM@AGKXZ @ 0x699AE410 (-Release@CMergedFolder@@WM@AGKXZ.c)
 *     ??$SafeRelease@VCCDBurnFolder@@@@YGXPAPAVCCDBurnFolder@@@Z @ 0x69B5DBEC (--$SafeRelease@VCCDBurnFolder@@@@YGXPAPAVCCDBurnFolder@@@Z.c)
 *     ??1CCDBurnFolder@@MAE@XZ @ 0x69B5DD91 (--1CCDBurnFolder@@MAE@XZ.c)
 *     ??1CCDBurnFolderViewCB@@EAE@XZ @ 0x69B5DE3E (--1CCDBurnFolderViewCB@@EAE@XZ.c)
 *     ??_GCCDBurnFolderPropertyStore@@AAEPAXI@Z @ 0x69B5DF64 (--_GCCDBurnFolderPropertyStore@@AAEPAXI@Z.c)
 *     ?Release@CCDBurnFolder@@UAGKXZ @ 0x69B5EC60 (-Release@CCDBurnFolder@@UAGKXZ.c)
 *     _CCDBurnFolder_CreateInstance@12 @ 0x69B5F440 (_CCDBurnFolder_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

signed __int32 __stdcall CMergedFolder::Release(CMergedFolder *this)
{
  signed __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    (*(void (__thiscall **)(CMergedFolder *, int))(*(_DWORD *)this + 88))(this, 1);
  return v1;
}
