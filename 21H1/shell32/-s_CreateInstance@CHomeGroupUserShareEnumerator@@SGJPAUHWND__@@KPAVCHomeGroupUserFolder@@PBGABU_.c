/*
 * XREFs of ?s_CreateInstance@CHomeGroupUserShareEnumerator@@SGJPAUHWND__@@KPAVCHomeGroupUserFolder@@PBGABU_GUID@@PAPAX@Z @ 0x69C6395C
 * Callers:
 *     ?EnumObjects@CHomeGroupUserFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x69C62040 (-EnumObjects@CHomeGroupUserFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z.c)
 *     ?GetScopeAndSubQueries@CHomeGroupUserFolder@@UAGJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAPAUIScope@@PAPAUIShellItemArray@@@Z @ 0x69C62630 (-GetScopeAndSubQueries@CHomeGroupUserFolder@@UAGJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAPAUIS.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x69906057 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CHomeGroupUserShareEnumerator@@QAE@PAUHWND__@@KPAVCHomeGroupUserFolder@@@Z @ 0x69C61818 (--0CHomeGroupUserShareEnumerator@@QAE@PAUHWND__@@KPAVCHomeGroupUserFolder@@@Z.c)
 */

int __userpurge CHomeGroupUserShareEnumerator::s_CreateInstance@<eax>(
        unsigned int a1@<edx>,
        HWND a2@<ecx>,
        struct CHomeGroupUserFolder *a3,
        unsigned __int16 *a4,
        struct CHomeGroupUserFolder *a5,
        const unsigned __int16 *a6,
        const struct _GUID *a7,
        void **a8)
{
  CHomeGroupUserShareEnumerator *v10; // eax
  CHomeGroupUserShareEnumerator *v11; // edi
  signed int v12; // ebx

  *(_DWORD *)a6 = 0;
  v10 = (CHomeGroupUserShareEnumerator *)operator new(0x20u);
  if ( v10 )
    v11 = CHomeGroupUserShareEnumerator::CHomeGroupUserShareEnumerator(v10, a2, a1, a3);
  else
    v11 = 0;
  if ( !v11 )
    return -2147024882;
  v12 = _AllocStringWorker<CTLocalAllocPolicy>(a4, wcslen(a4), 1, (_DWORD *)v11 + 6);
  if ( v12 >= 0 )
    v12 = (**(int (__thiscall ***)(_DWORD, CHomeGroupUserShareEnumerator *, GUID *, const unsigned __int16 *))v11)(
            **(_DWORD **)v11,
            v11,
            &_GUID_000214f2_0000_0000_c000_000000000046,
            a6);
  (*(void (__thiscall **)(_DWORD, CHomeGroupUserShareEnumerator *))(*(_DWORD *)v11 + 8))(
    *(_DWORD *)(*(_DWORD *)v11 + 8),
    v11);
  return v12;
}
