/*
 * XREFs of ?_SelfLayoutUpdateDesiredSize@ShellItemLinkFitter@@UAE?AUtagSIZE@@HHPAVSurface@DirectUI@@@Z @ 0x69C2F590
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PAVCItemSidMapping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAVCItemSidMapping@@@@V?$CSimpleArrayStandardCompareHelper@PAVCItemSidMapping@@@@V?$CSimpleArrayStandardMergeHelper@PAVCItemSidMapping@@@@@@QAEXXZ @ 0x6995507C (-RemoveAll@-$CTSimpleArray@PAVCItemSidMapping@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAVCItemSidMappin.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@@@QAEJII@Z @ 0x69A222B8 (-_EnsureCapacity@-$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAU_IT.c)
 *     ?_UpdateShellLinksDesiredSize@ShellItemLinkFitter@@AAE?AUtagSIZE@@QAV?$CCoSimpleArray@PAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAVElement@DirectUI@@@@@@JPAVSurface@DirectUI@@@Z @ 0x69C2FA3D (-_UpdateShellLinksDesiredSize@ShellItemLinkFitter@@AAE-AUtagSIZE@@QAV-$CCoSimpleArray@PAVElement.c)
 */

void ***__thiscall ShellItemLinkFitter::_SelfLayoutUpdateDesiredSize(
        ShellItemLinkFitter *this,
        void ***a2,
        void **a3,
        void **a4,
        int a5)
{
  void ***v5; // edi
  _DWORD *Children; // eax
  int v7; // eax
  int v8; // esi
  void **v9; // ebx
  unsigned int v10; // ecx
  _DWORD *v11; // eax
  _DWORD *v12; // edx
  _DWORD *v13; // eax
  DirectUI::Element *v14; // edi
  struct tagSIZE updated; // rax
  void *v16; // edi
  int (__fastcall *v17)(DirectUI::Element *, LONG); // esi
  int v18; // ecx
  DirectUI::Element **v19; // ecx
  DirectUI::Value *v20; // ecx
  int v22; // [esp+10h] [ebp-4Ch] BYREF
  void ***v23; // [esp+14h] [ebp-48h]
  int v24; // [esp+18h] [ebp-44h]
  _DWORD *v25; // [esp+1Ch] [ebp-40h]
  unsigned int v26; // [esp+20h] [ebp-3Ch]
  unsigned int v27; // [esp+24h] [ebp-38h]
  DirectUI::Element *v28; // [esp+28h] [ebp-34h]
  int v29; // [esp+2Ch] [ebp-30h]
  int v30; // [esp+30h] [ebp-2Ch] BYREF
  int v31; // [esp+34h] [ebp-28h]
  int v32; // [esp+38h] [ebp-24h] BYREF
  int v33; // [esp+3Ch] [ebp-20h]
  int v34; // [esp+40h] [ebp-1Ch]
  int v35; // [esp+44h] [ebp-18h]
  DirectUI::Value *v36; // [esp+48h] [ebp-14h] BYREF
  int v37; // [esp+58h] [ebp-4h]

  v5 = a2;
  v24 = a5;
  v23 = a2;
  *a2 = a3;
  a2[1] = a4;
  if ( (int)a3 <= 0 || (int)a4 <= 0 )
    return v5;
  v36 = 0;
  v37 = 0;
  Children = (_DWORD *)DirectUI::Element::GetChildren(&v36);
  v25 = Children;
  if ( !Children )
    goto LABEL_34;
  v7 = *Children;
  v8 = 0;
  v32 = 0;
  v29 = 0;
  v9 = 0;
  v26 = v7 & 0xFFFFFFF;
  v33 = 0;
  v34 = 0;
  v35 = 0;
  LOBYTE(v37) = 1;
  if ( CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
         (unsigned int)&v32,
         0,
         0,
         v7 & 0xFFFFFFF,
         0) < 0 )
    goto LABEL_33;
  v10 = 0;
  v27 = 0;
  if ( !v26 )
    goto LABEL_24;
  v11 = v25;
  v12 = v25 + 1;
  do
  {
    if ( (*v11 & 0x10000000) != 0 )
      v13 = (_DWORD *)*v12;
    else
      v13 = v12;
    v14 = (DirectUI::Element *)v13[v10];
    v28 = v14;
    if ( DirectUI::Element::GetLayoutPos(v14) != -3 )
    {
      updated = DirectUI::Element::_UpdateDesiredSize(v14, &v30, 0x7FFFFFFF, (struct DirectUI::Surface *)0x7FFFFFFF);
      v16 = ShellItemLink::s_pClassInfo;
      v17 = *(int (__fastcall **)(DirectUI::Element *, LONG))(*(_DWORD *)v28 + 140);
      if ( (void *)v17(v28, updated.cy) == v16 )
      {
        v18 = v33;
        if ( v33 == v35 )
        {
          if ( CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                 (unsigned int)&v32,
                 v9,
                 (unsigned int)v17,
                 v33 + 1,
                 v33) < 0 )
          {
            v8 = v29;
            goto LABEL_22;
          }
          v18 = v33;
        }
        v8 = v29;
        v33 = v18 + 1;
        v19 = (DirectUI::Element **)(v32 - 4 + 4 * (v18 + 1));
        if ( v19 )
          *v19 = v28;
      }
      else
      {
        v8 = v29;
        if ( v30 >= 0 )
        {
          v9 = (void **)((char *)v9 + v30);
          if ( v31 >= 0 && v31 > v29 )
          {
            v8 = v31;
            v29 = v31;
          }
        }
      }
    }
LABEL_22:
    v11 = v25;
    v10 = v27 + 1;
    v27 = v10;
    v12 = v25 + 1;
  }
  while ( v10 < v26 );
  v5 = v23;
LABEL_24:
  ShellItemLinkFitter::_UpdateShellLinksDesiredSize(&v22, &v32, (char *)a3 - (char *)v9, v24);
  CTSimpleArray<CItemSidMapping *,4294967294,CTPolicyCoTaskMem<CItemSidMapping *>,CSimpleArrayStandardCompareHelper<CItemSidMapping *>,CSimpleArrayStandardMergeHelper<CItemSidMapping *>>::RemoveAll((int)&v32);
  if ( v22 >= 0 )
    v9 = (void **)((char *)v9 + v22);
  if ( (int)v23 >= 0 && (int)v23 > v8 )
    v8 = (int)v23;
  if ( (int)v9 < (int)a3 )
    *v5 = v9;
  if ( v8 < (int)a4 )
    v5[1] = (void **)v8;
LABEL_33:
  LOBYTE(v37) = 2;
  CTSimpleArray<CItemSidMapping *,4294967294,CTPolicyCoTaskMem<CItemSidMapping *>,CSimpleArrayStandardCompareHelper<CItemSidMapping *>,CSimpleArrayStandardMergeHelper<CItemSidMapping *>>::RemoveAll((int)&v32);
LABEL_34:
  v37 = 3;
  v20 = v36;
  if ( v36 )
  {
    v36 = 0;
    DirectUI::Value::Release(v20);
  }
  return v5;
}
