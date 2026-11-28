/*
 * XREFs of ?_AdjustPosition@CCommandFolder@@AAEXXZ @ 0x69BBE578
 * Callers:
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AAEJPAUIUnknown@@@Z @ 0x69BBE97C (-_EnumFolderCommandsForExplorer@CCommandFolder@@AAEJPAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_InsertAt@ABVCExplorerCommandInfo@CCommandFolder@@@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QAEJABVCExplorerCommandInfo@CCommandFolder@@I@Z @ 0x69BBD7E2 (--$_InsertAt@ABVCExplorerCommandInfo@CCommandFolder@@@-$CTSimpleArray@VCExplorerCommandInfo@CCom.c)
 *     ?RemoveAt@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QAEJI@Z @ 0x69BBE503 (-RemoveAt@-$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 *     ?_FindByGUID@CCommandFolder@@AAEJABU_GUID@@PAPAUIExplorerCommand@@PAI@Z @ 0x69BBEB41 (-_FindByGUID@CCommandFolder@@AAEJABU_GUID@@PAPAUIExplorerCommand@@PAI@Z.c)
 */

void __thiscall CCommandFolder::_AdjustPosition(CCommandFolder *this)
{
  unsigned int v2; // edi
  unsigned int v3; // ebx
  int *v4; // ecx
  int v5; // esi
  void *v6; // eax
  int v7; // ecx
  _DWORD **v8; // ecx
  int v9; // ecx
  _DWORD *v10; // esi
  int v11; // eax
  unsigned int v12; // [esp+10h] [ebp-50h]
  int v13; // [esp+14h] [ebp-4Ch]
  unsigned int v15; // [esp+1Ch] [ebp-44h] BYREF
  _DWORD *v16; // [esp+20h] [ebp-40h]
  int v17; // [esp+24h] [ebp-3Ch]
  struct _GUID v18; // [esp+28h] [ebp-38h] BYREF
  int v19[3]; // [esp+38h] [ebp-28h] BYREF
  void *v20; // [esp+44h] [ebp-1Ch] BYREF
  unsigned int v21[5]; // [esp+48h] [ebp-18h] BYREF
  int v22; // [esp+5Ch] [ebp-4h]

  v2 = *((_DWORD *)this + 10);
  v3 = 0;
  v12 = v2;
  if ( v2 )
  {
    v4 = (int *)((char *)this + 36);
    v5 = 0;
    v16 = (_DWORD *)((char *)this + 36);
    v17 = 0;
    while ( 1 )
    {
      v6 = 0;
      v20 = 0;
      v22 = 0;
      v7 = *v4;
      if ( *(_DWORD *)(v5 + v7 + 8) )
        goto LABEL_23;
      v8 = *(_DWORD ***)(v5 + v7);
      if ( !v8 )
        goto LABEL_23;
      if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v8)(
             **v8,
             v8,
             &_GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956,
             &v20) < 0
        || (*(int (__thiscall **)(_DWORD, void *, unsigned int *, struct _GUID *))(*(_DWORD *)v20 + 20))(
             *(_DWORD *)(*(_DWORD *)v20 + 20),
             v20,
             v21,
             &v18) < 0
        || !v21[0] )
      {
        break;
      }
      if ( v21[0] != 3 )
      {
        if ( CCommandFolder::_FindByGUID(this, &v18, 0, &v15) < 0 )
          break;
        if ( v21[0] == 1 )
        {
          v2 = v15;
        }
        else
        {
          if ( v21[0] != 2 )
            break;
          v2 = v15 + 1;
        }
      }
      if ( v2 == v3 || v2 == v3 + 1 )
        break;
      v13 = *(_DWORD *)(v17 + *v16 + 4);
      v9 = *(_DWORD *)(v17 + *v16);
      v19[0] = v9;
      if ( v9 )
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 4))(*(_DWORD *)(*(_DWORD *)v9 + 4), v9);
      v19[1] = v13;
      v10 = v16;
      LOBYTE(v22) = 1;
      v19[2] = 1;
      CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::RemoveAt(
        v16,
        v3,
        v3);
      v11 = v2 - 1;
      if ( v2 <= v3 )
        v11 = v2;
      CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::_InsertAt<CCommandFolder::CExplorerCommandInfo const &>(
        v10,
        v19,
        v11);
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v19);
      if ( v2 <= v3 )
        break;
      v6 = v20;
LABEL_24:
      v22 = 2;
      if ( v6 )
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
      v22 = -1;
      v2 = v12;
      v5 = v17;
      v4 = v16;
      if ( v3 >= v12 )
        return;
    }
    v6 = v20;
    v5 = v17;
LABEL_23:
    ++v3;
    v17 = v5 + 12;
    goto LABEL_24;
  }
}
