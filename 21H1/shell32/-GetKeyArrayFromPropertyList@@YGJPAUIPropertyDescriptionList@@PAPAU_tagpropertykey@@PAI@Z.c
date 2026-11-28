/*
 * XREFs of ?GetKeyArrayFromPropertyList@@YGJPAUIPropertyDescriptionList@@PAPAU_tagpropertykey@@PAI@Z @ 0x698E6204
 * Callers:
 *     _SHAddDefaultPropertiesByExt@8 @ 0x698E5F80 (_SHAddDefaultPropertiesByExt@8.c)
 *     _SHAddDefaultProperties@8 @ 0x69AB5380 (_SHAddDefaultProperties@8.c)
 *     ?_AddListToPropArray@CMetadataExtractorWorkItem@@IAEXPAUIPropertyStore@@PAUIPropertyDescriptionList@@PAUIPropertyStoreCache@@PAH@Z @ 0x69BEB1B1 (-_AddListToPropArray@CMetadataExtractorWorkItem@@IAEXPAUIPropertyStore@@PAUIPropertyDescriptionL.c)
 *     ?_AddListToPropArray@CPreviewTitleAreaWorkItem@@IAEXPAUIPropertyStore@@PAUIPropertyDescriptionList@@PAUIPropertyStoreCache@@@Z @ 0x69BED813 (-_AddListToPropArray@CPreviewTitleAreaWorkItem@@IAEXPAUIPropertyStore@@PAUIPropertyDescriptionLi.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge GetKeyArrayFromPropertyList@<eax>(
        _DWORD *a1@<edx>,
        int a2@<ecx>,
        unsigned int a3@<ebx>,
        struct IPropertyDescriptionList *a4,
        struct _tagpropertykey **a5,
        unsigned int *a6)
{
  int v6; // edi
  unsigned int v7; // ebx
  void *v8; // ebx
  void **v10; // [esp+0h] [ebp-28h]
  HLOCAL hMem; // [esp+14h] [ebp-14h]
  unsigned int v14; // [esp+18h] [ebp-10h] BYREF
  void *v15; // [esp+1Ch] [ebp-Ch] BYREF
  unsigned int v16; // [esp+20h] [ebp-8h] BYREF

  *a1 = 0;
  a4->lpVtbl = 0;
  v6 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a2 + 12))(
         *(_DWORD *)(*(_DWORD *)a2 + 12),
         a2,
         &v16);
  if ( v6 >= 0 )
  {
    v14 = 0;
    v6 = ULongLongToULong(20LL * v16, (unsigned int *)&v15);
    if ( v6 >= 0 )
    {
      v6 = CTLocalAllocPolicy::Alloc(v15, (unsigned int)&v14, a3, v10);
      hMem = (HLOCAL)v14;
      if ( v6 >= 0 )
      {
        v15 = 0;
        v7 = 0;
        do
        {
          if ( v7 >= v16 )
            break;
          v6 = (*(int (__thiscall **)(_DWORD, int, unsigned int, GUID *, void **))(*(_DWORD *)a2 + 16))(
                 *(_DWORD *)(*(_DWORD *)a2 + 16),
                 a2,
                 v7,
                 &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                 &v15);
          if ( v6 >= 0 )
          {
            v6 = (*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v15 + 12))(
                   *(_DWORD *)(*(_DWORD *)v15 + 12),
                   v15,
                   v14);
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
          }
          v14 += 20;
          ++v7;
        }
        while ( v6 >= 0 );
        v8 = hMem;
        if ( v6 >= 0 )
        {
          a4->lpVtbl = (struct IPropertyDescriptionListVtbl *)v16;
          *a1 = hMem;
          v8 = 0;
        }
        LocalFree(v8);
      }
    }
  }
  return v6;
}
