/*
 * XREFs of ?SetItemGroups@CItemStore@@UAGJPBUtagITEMKEY@@KPBUtagITEMGROUP@@H@Z @ 0x69B97900
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     ?_IsValid@CItemStore@@AAEHPBUITEMENTRY@@@Z @ 0x69B97DFF (-_IsValid@CItemStore@@AAEHPBUITEMENTRY@@@Z.c)
 */

int __userpurge CItemStore::SetItemGroups@<eax>(
        int a1@<ebx>,
        CItemStore *this,
        const struct tagITEMKEY *a3,
        unsigned int a4,
        const struct tagITEMGROUP *Src,
        int a6)
{
  int v6; // edi
  _DWORD *v7; // ebx
  void *v8; // eax
  HLOCAL *ItemPtr; // esi
  CItemStore *v10; // ecx
  size_t v12; // [esp-8h] [ebp-14h]
  int v13; // [esp-4h] [ebp-10h]
  unsigned int v14; // [esp+0h] [ebp-Ch]
  void **v15; // [esp+4h] [ebp-8h]
  unsigned int v16; // [esp+8h] [ebp-4h] BYREF

  v6 = CTLocalAllocPolicy::Alloc(64, (void *)(4 * a6 + 8), &v16, v14, v15);
  if ( v6 >= 0 )
  {
    HIDWORD(v12) = a1;
    v7 = (_DWORD *)v16;
    LODWORD(v12) = 4 * a6;
    v8 = (void *)(v16 + 8);
    *(_DWORD *)v16 = a4;
    v7[1] = a6;
    memcpy(v8, Src, v12);
    (*(void (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 6) + 12))(
      *(_DWORD *)(**((_DWORD **)this + 6) + 12),
      *((_DWORD *)this + 6),
      v13);
    ItemPtr = (HLOCAL *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 7), *(_DWORD *)a3);
    if ( CItemStore::_IsValid(v10, (const struct ITEMENTRY *)ItemPtr) && ItemPtr[11] == *((HLOCAL *)a3 + 1) )
    {
      LocalFree(ItemPtr[8]);
      ItemPtr[8] = v7;
      v7 = 0;
    }
    else
    {
      v6 = -2147467259;
    }
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 6) + 16))(
      *(_DWORD *)(**((_DWORD **)this + 6) + 16),
      *((_DWORD *)this + 6));
    LocalFree(v7);
  }
  return v6;
}
