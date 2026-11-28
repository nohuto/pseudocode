/*
 * XREFs of ?DVCompareColumns@@YGHPBUtagITEMKEY@@0J@Z @ 0x69C28300
 * Callers:
 *     ?_IncrFillEnumToView@CEnumTask@@AAEXPAUIShellFolder2@@PAV?$CDSA@UtagITEMKEY@@@@1H@Z @ 0x69C2B85C (-_IncrFillEnumToView@CEnumTask@@AAEXPAUIShellFolder2@@PAV-$CDSA@UtagITEMKEY@@@@1H@Z.c)
 *     ?_MergeEnumToView@CEnumTask@@AAEJHPAUIShellFolder2@@PAUIItemStore@@PAV?$CDSA@UtagITEMKEY@@@@12@Z @ 0x69C2BB0B (-_MergeEnumToView@CEnumTask@@AAEJHPAUIShellFolder2@@PAUIItemStore@@PAV-$CDSA@UtagITEMKEY@@@@12@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?QueryShouldContinue@@YGJPAUIQueryContinue@@@Z @ 0x69A5FD4D (-QueryShouldContinue@@YGJPAUIQueryContinue@@@Z.c)
 *     ?CompareIDsFallback@@YGJPAUIShellFolder@@JPBU_ITEMIDLIST_RELATIVE@@1I@Z @ 0x69C27F54 (-CompareIDsFallback@@YGJPAUIShellFolder@@JPBU_ITEMIDLIST_RELATIVE@@1I@Z.c)
 *     ?CompareVariantsDirection@@YGHPAUIShellFolder2@@PAUIItemStore@@1PBUtagITEMKEY@@2PBU_ITEMID_CHILD@@3ABU_tagpropertykey@@HPAUIViewStateInfo@@H@Z @ 0x69C27FA6 (-CompareVariantsDirection@@YGHPAUIShellFolder2@@PAUIItemStore@@1PBUtagITEMKEY@@2PBU_ITEMID_CHILD.c)
 *     ?DVCompareFolderness@@YGHPAUIShellFolder@@PBU_ITEMID_CHILD@@1@Z @ 0x69C28590 (-DVCompareFolderness@@YGHPAUIShellFolder@@PBU_ITEMID_CHILD@@1@Z.c)
 */

int __stdcall DVCompareColumns(struct IItemStore *p1, struct IItemStore *p2, LPARAM lParam)
{
  int *v3; // ebx
  int v4; // edi
  void (__thiscall *v5)(_DWORD, _DWORD, struct IItemStore *, _DWORD, _DWORD, GUID *, void **); // ecx
  void (__thiscall *v6)(_DWORD, _DWORD, struct IItemStore *, _DWORD, _DWORD, GUID *, void **); // ecx
  int (__thiscall *v7)(_DWORD, _DWORD, int, GUID *, void **); // ecx
  unsigned int v8; // edx
  int v9; // edi
  struct IShellFolder *v10; // eax
  struct _ITEMID_CHILD *v11; // esi
  const struct _ITEMIDLIST_RELATIVE *v12; // ecx
  int v13; // eax
  struct IShellFolder *v14; // edi
  const struct _tagpropertykey *v15; // ebx
  struct IPropertyStore *v16; // edi
  struct IPropertyStore *v17; // eax
  int v18; // edi
  struct IShellFolder *v19; // eax
  const struct _ITEMIDLIST_RELATIVE *v20; // ecx
  const struct _tagpropertykey *v22; // [esp-8h] [ebp-6Ch]
  const struct _ITEMID_CHILD *v23; // [esp+0h] [ebp-64h]
  const struct _ITEMID_CHILD *v24; // [esp+4h] [ebp-60h]
  int v25; // [esp+1Ch] [ebp-48h]
  void *v26; // [esp+20h] [ebp-44h] BYREF
  PROPERTYKEY v27; // [esp+24h] [ebp-40h] BYREF
  struct _ITEMID_CHILD *v28; // [esp+38h] [ebp-2Ch]
  int v29; // [esp+3Ch] [ebp-28h]
  int v30; // [esp+40h] [ebp-24h]
  unsigned int v31; // [esp+44h] [ebp-20h] BYREF
  void *v32; // [esp+48h] [ebp-1Ch] BYREF
  void *v33[5]; // [esp+4Ch] [ebp-18h] BYREF
  int v34; // [esp+60h] [ebp-4h]

  v3 = (int *)lParam;
  v4 = 0;
  if ( QueryShouldContinue(*(void **)(lParam + 16)) >= 0 )
  {
    v32 = 0;
    v34 = 0;
    v5 = *(void (__thiscall **)(_DWORD, _DWORD, struct IItemStore *, _DWORD, _DWORD, GUID *, void **))(**(_DWORD **)(lParam + 4) + 32);
    v5(v5, *(_DWORD *)(lParam + 4), p1, *(_DWORD *)lParam, 0, &_GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b, &v32);
    v33[0] = 0;
    LOBYTE(v34) = 1;
    v6 = *(void (__thiscall **)(_DWORD, _DWORD, struct IItemStore *, _DWORD, _DWORD, GUID *, void **))(**(_DWORD **)(lParam + 8) + 32);
    v6(v6, *(_DWORD *)(lParam + 8), p2, *(_DWORD *)lParam, 0, &_GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b, v33);
    if ( v32 && v33[0] )
    {
      v7 = *(int (__thiscall **)(_DWORD, _DWORD, int, GUID *, void **))(**(_DWORD **)(lParam + 12) + 16);
      if ( v7(v7, *(_DWORD *)(lParam + 12), 1, &_GUID_7c063b2e_1d24_40b4_ac0b_d349a6dbf779, &v26) < 0 )
        goto LABEL_25;
      if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v26 + 12))(
             *(_DWORD *)(*(_DWORD *)v26 + 12),
             v26,
             &v31) >= 0 )
      {
        v8 = 0;
        v25 = 0;
        do
        {
          if ( v8 >= v31 )
            break;
          if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int, PROPERTYKEY *))(*(_DWORD *)v26 + 16))(
                 *(_DWORD *)(*(_DWORD *)v26 + 16),
                 v26,
                 v8,
                 &v27) >= 0 )
          {
            if ( v30 == -1 || (v29 & 0x10400) != 0 || (v29 & 0x200) != 0 && (v31 > 1 || (v29 & 0x60) != 0) )
            {
              if ( !v25 && (v29 & 0x800) == 0 )
              {
                v14 = (struct IShellFolder *)(*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v33[0] + 12))(
                                               *(_DWORD *)(*(_DWORD *)v33[0] + 12),
                                               v33[0]);
                (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v32 + 12))(*(_DWORD *)(*(_DWORD *)v32 + 12), v32);
                v4 = DVCompareFolderness(v14, v23, v24);
              }
              if ( !v4 )
              {
                v15 = (const struct _tagpropertykey *)v3[3];
                v16 = (struct IPropertyStore *)(*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v33[0] + 12))(
                                                 *(_DWORD *)(*(_DWORD *)v33[0] + 12),
                                                 v33[0]);
                v17 = (struct IPropertyStore *)(*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v32 + 12))(
                                                 *(_DWORD *)(*(_DWORD *)v32 + 12),
                                                 v32);
                v22 = v15;
                v3 = (int *)lParam;
                v4 = CompareVariantsDirection(
                       *(struct IShellFolder2 **)(lParam + 4),
                       *(IShellFolder **)lParam,
                       *(struct IShellFolder2 **)(lParam + 8),
                       p1,
                       p2,
                       v17,
                       v16,
                       &v27,
                       v28,
                       v22,
                       v29 & 0x400,
                       v23,
                       (int)v24);
              }
            }
            else
            {
              v9 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v33[0] + 12))(
                     *(_DWORD *)(*(_DWORD *)v33[0] + 12),
                     v33[0]);
              v10 = (struct IShellFolder *)(*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v32 + 12))(
                                             *(_DWORD *)(*(_DWORD *)v32 + 12),
                                             v32);
              v11 = v28;
              v13 = CompareIDsFallback(v30, *v3, v10, v9, v12, v23, (unsigned int)v24);
              if ( v13 < 0 )
              {
                v4 = -1;
              }
              else
              {
                v4 = (__int16)v13;
                if ( v11 == (struct _ITEMID_CHILD *)-1 )
                  v4 = -(__int16)v13;
              }
            }
          }
          v8 = ++v25;
        }
        while ( !v4 );
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v26 + 8))(*(_DWORD *)(*(_DWORD *)v26 + 8), v26);
      if ( !v4 )
      {
LABEL_25:
        v18 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v33[0] + 12))(
                *(_DWORD *)(*(_DWORD *)v33[0] + 12),
                v33[0]);
        v19 = (struct IShellFolder *)(*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v32 + 12))(
                                       *(_DWORD *)(*(_DWORD *)v32 + 12),
                                       v32);
        v4 = (__int16)CompareIDsFallback(0, *v3, v19, v18, v20, v23, (unsigned int)v24);
      }
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v33);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v32);
  }
  return v4;
}
