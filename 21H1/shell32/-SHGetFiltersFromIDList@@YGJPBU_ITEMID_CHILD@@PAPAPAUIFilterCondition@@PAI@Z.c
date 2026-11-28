/*
 * XREFs of ?SHGetFiltersFromIDList@@YGJPBU_ITEMID_CHILD@@PAPAPAUIFilterCondition@@PAI@Z @ 0x6992B857
 * Callers:
 *     ?SHGetFilterFromIDList@@YGJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAPAUIFilterCondition@@@Z @ 0x6992B790 (-SHGetFilterFromIDList@@YGJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAPAUIFilterCondition@@@Z.c)
 *     ?SetIDList@CItemStoreFilter@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699475A0 (-SetIDList@CItemStoreFilter@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SHAppendFiltersToIDList@@YGJPBU_ITEMID_CHILD@@PAPAUIFilterCondition@@IPAPAU1@@Z @ 0x69A44431 (-SHAppendFiltersToIDList@@YGJPBU_ITEMID_CHILD@@PAPAUIFilterCondition@@IPAPAU1@@Z.c)
 *     ?SHSetFilterToIDList@@YGJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAUIFilterCondition@@PAPAU1@@Z @ 0x69A44CB2 (-SHSetFilterToIDList@@YGJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAUIFilterCondition@@PAPAU1@@Z.c)
 *     _SHReplaceFilterInIDList@20 @ 0x69AC4506 (_SHReplaceFilterInIDList@20.c)
 *     _SHGetFilterNameForIDList@8 @ 0x69B86FE0 (_SHGetFilterNameForIDList@8.c)
 *     _AppendFolderFiltersToIDList@12 @ 0x69CB8F52 (_AppendFolderFiltersToIDList@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?FreeFilterArray@@YGXPAPAUIFilterCondition@@I@Z @ 0x6992B7EE (-FreeFilterArray@@YGXPAPAUIFilterCondition@@I@Z.c)
 *     ?ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x6992B8A9 (-ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHLoadFilterFromStream@@YGJPAUIStream@@ABU_GUID@@PAPAX@Z @ 0x69A216C0 (-SHLoadFilterFromStream@@YGJPAUIStream@@ABU_GUID@@PAPAX@Z.c)
 */

HRESULT __userpurge SHGetFiltersFromIDList@<eax>(
        void ***a1@<edx>,
        int a2@<ecx>,
        unsigned int a3@<ebx>,
        const struct _ITEMID_CHILD *a4,
        struct IFilterCondition ***a5,
        unsigned int *a6)
{
  HRESULT v6; // edi
  const BYTE *v7; // ecx
  IStream *v9; // eax
  IStream *v10; // ebx
  int v11; // esi
  int v12; // eax
  unsigned int v13; // esi
  void **v14; // ecx
  unsigned int v15; // eax
  void **v17; // [esp+0h] [ebp-24h]
  int v19; // [esp+10h] [ebp-14h]
  void *v20; // [esp+14h] [ebp-10h] BYREF
  void **v21; // [esp+18h] [ebp-Ch] BYREF
  unsigned int pv; // [esp+1Ch] [ebp-8h] BYREF

  *a1 = 0;
  *(_DWORD *)a4 = 0;
  v6 = 1;
  v19 = 0;
  v7 = (const BYTE *)ILFindHiddenIDOn(a2);
  if ( v7 )
  {
    if ( !*((_WORD *)v7 + 1) && *(_WORD *)v7 != 8 )
    {
      v6 = -2147024882;
      v9 = SHCreateMemStream(v7 + 8, *(unsigned __int16 *)v7 - 8);
      v10 = v9;
      if ( v9 )
      {
        IStream_Reset(v9);
        pv = 0;
        v6 = IStream_Read(v10, &pv, 4u);
        if ( v6 >= 0 )
        {
          v11 = pv;
          v6 = 1;
          if ( pv )
          {
            v21 = 0;
            v6 = ULongLongToULong(4LL * pv, (unsigned int *)&v20);
            if ( v6 >= 0 )
            {
              v12 = CTCoAllocPolicy::Alloc((IMalloc *)1, v11, __PAIR64__(&v21, (unsigned int)v20), a3, v17);
              v13 = pv;
              v6 = v12;
              if ( v12 >= 0 )
              {
                v14 = v21;
                v15 = 0;
                v20 = v21;
                do
                {
                  if ( v15 >= v13 )
                    break;
                  v6 = SHLoadFilterFromStream(v10, &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea, v14);
                  v14 = (void **)((char *)v20 + 4);
                  v13 = pv;
                  v15 = ++v19;
                  v20 = (char *)v20 + 4;
                }
                while ( v6 >= 0 );
                if ( v6 < 0 )
                {
                  FreeFilterArray((int *)v21, v13);
                }
                else
                {
                  *a1 = v21;
                  *(_DWORD *)a4 = v13;
                }
              }
            }
          }
        }
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStream *))v10->Release)(v10->Release, v10);
      }
    }
  }
  return v6;
}
