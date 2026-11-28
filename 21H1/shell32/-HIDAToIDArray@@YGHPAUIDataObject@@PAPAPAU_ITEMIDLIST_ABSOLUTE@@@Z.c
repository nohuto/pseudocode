/*
 * XREFs of ?HIDAToIDArray@@YGHPAUIDataObject@@PAPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C082B2
 * Callers:
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AAEXPAUIShellFolder@@PBQBU_ITEMID_CHILD@@IPAXPBGPAUHDROP__@@@Z @ 0x69C0ACF7 (-_MoveSelectIcons@CFSDropTargetHelper@@AAEXPAUIShellFolder@@PBQBU_ITEMID_CHILD@@IPAXPBGPAUHDROP_.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?_InitClipboardFormats@@YGXXZ @ 0x699608BB (-_InitClipboardFormats@@YGXXZ.c)
 *     ?SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z @ 0x69960933 (-SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z @ 0x699609C9 (-ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z.c)
 *     ?IDA_ILClone@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBU_IDA@@I@Z @ 0x699609EB (-IDA_ILClone@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBU_IDA@@I@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall HIDAToIDArray(CIDLDataObj *a1, _DWORD *a2)
{
  int v2; // ebx
  unsigned int *v4; // edi
  void **v5; // esi
  unsigned __int64 v6; // rax
  void *v7; // ecx
  void *v8; // eax
  unsigned int v9; // esi
  struct _ITEMIDLIST_ABSOLUTE *v10; // eax
  struct tagSTGMEDIUM *v12; // [esp+0h] [ebp-24h]
  unsigned int v13; // [esp+0h] [ebp-24h]
  struct _IDA **v14; // [esp+4h] [ebp-20h]
  void **v15; // [esp+4h] [ebp-20h]
  unsigned __int16 v16[2]; // [esp+Ch] [ebp-18h] BYREF
  void *i; // [esp+10h] [ebp-14h] BYREF
  STGMEDIUM v18; // [esp+14h] [ebp-10h] BYREF

  i = a2;
  v2 = 0;
  *a2 = 0;
  memset(&v18, 0, sizeof(v18));
  _InitClipboardFormats();
  if ( (SHGetItemArrayFromDataObjEx(a1, &v18, v16, v12, v14) & 0x80000000) == 0 )
  {
    v4 = *(unsigned int **)v16;
    v5 = (void **)i;
    v6 = 4LL * (unsigned int)**(_DWORD **)v16;
    *(_DWORD *)i = 0;
    if ( ULongLongToULong(v6, (unsigned int *)&i) >= 0
      && CTCoAllocPolicy::Alloc((IMalloc *)1, (int)v5, __PAIR64__((unsigned int)v5, (unsigned int)i), v13, v15) >= 0 )
    {
      v8 = *v5;
      v9 = 0;
      for ( i = v8; v9 < *v4; ++v9 )
      {
        v10 = IDA_ILClone(v4, v9);
        if ( v10 )
        {
          v7 = i;
          *((_DWORD *)i + v2++) = v10;
        }
      }
    }
    ReleaseStgMediumHGLOBAL((int)v7, &v18);
  }
  return v2;
}
