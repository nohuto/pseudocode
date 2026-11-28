/*
 * XREFs of ?_IncrEnumFolder@CEnumTask@@AAEJPAUIShellFolder2@@H@Z @ 0x69C2B4C5
 * Callers:
 *     ?InternalResumeRT@CEnumTask@@UAGJXZ @ 0x69C28F80 (-InternalResumeRT@CEnumTask@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDSA_Base@UtagITEMKEY@@@@QAEHXZ @ 0x698EBE96 (-Destroy@-$CDSA_Base@UtagITEMKEY@@@@QAEHXZ.c)
 *     _DPA_SetPtr@12 @ 0x698F8400 (_DPA_SetPtr@12.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     _DPA_Destroy@4 @ 0x6995D9E0 (_DPA_Destroy@4.c)
 *     ?Release@CEventResult@@QAEKXZ @ 0x6996CCD6 (-Release@CEventResult@@QAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?AppendItem@?$CDSA_Base@UtagITEMKEY@@@@QAEJPBUtagITEMKEY@@PAH@Z @ 0x69AC3095 (-AppendItem@-$CDSA_Base@UtagITEMKEY@@@@QAEJPBUtagITEMKEY@@PAH@Z.c)
 *     ?Create@?$CDSA_Base@UtagITEMKEY@@@@QAEHH@Z @ 0x69AC30E9 (-Create@-$CDSA_Base@UtagITEMKEY@@@@QAEHH@Z.c)
 *     ?FlagsFromItemKeyAndStore@@YG?AW4ITEM_FLAGS@@PAUIItemStore@@PBUtagITEMKEY@@@Z @ 0x69C0C36C (-FlagsFromItemKeyAndStore@@YG-AW4ITEM_FLAGS@@PAUIItemStore@@PBUtagITEMKEY@@@Z.c)
 *     ?ItemStore_StealToInsertItem@@YGJPAUIItemStore@@PAPAU_ITEMID_CHILD@@W4ITEM_FLAGS@@PAUIPropertyStore@@PAUtagITEMKEY@@@Z @ 0x69C296BE (-ItemStore_StealToInsertItem@@YGJPAUIItemStore@@PAPAU_ITEMID_CHILD@@W4ITEM_FLAGS@@PAUIPropertySt.c)
 *     ?NextItemBatch@CEnumLock@@QAEJPAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PAH@Z @ 0x69C2972E (-NextItemBatch@CEnumLock@@QAEJPAV-$CDPA@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CH.c)
 *     ?Release@CEnumLock@@QAEJXZ @ 0x69C29926 (-Release@CEnumLock@@QAEJXZ.c)
 *     ?SetState@CEnumLock@@QAEXW4ENUM_STATE@@@Z @ 0x69C29B1B (-SetState@CEnumLock@@QAEXW4ENUM_STATE@@@Z.c)
 *     ?_EmptyViewForIncrEnum@CEnumTask@@AAEXXZ @ 0x69C2A6D3 (-_EmptyViewForIncrEnum@CEnumTask@@AAEXXZ.c)
 *     ?_FilterItem@CEnumTask@@AAEHPAUIItemStoreOwner@@PBUtagITEMKEY@@PAUIShellFolder2@@@Z @ 0x69C2AD67 (-_FilterItem@CEnumTask@@AAEHPAUIItemStoreOwner@@PBUtagITEMKEY@@PAUIShellFolder2@@@Z.c)
 *     ?_IncrFillEnumToView@CEnumTask@@AAEXPAUIShellFolder2@@PAV?$CDSA@UtagITEMKEY@@@@1H@Z @ 0x69C2B85C (-_IncrFillEnumToView@CEnumTask@@AAEXPAUIShellFolder2@@PAV-$CDSA@UtagITEMKEY@@@@1H@Z.c)
 *     ?_PushBatchToView@CEnumTask@@AAEXPAUIShellFolder2@@PAV?$CDSA@UtagITEMKEY@@@@1PAUIItemStore@@@Z @ 0x69C2BE0D (-_PushBatchToView@CEnumTask@@AAEXPAUIShellFolder2@@PAV-$CDSA@UtagITEMKEY@@@@1PAUIItemStore@@@Z.c)
 *     ?_ShouldPostBatch@CEnumTask@@AAEHKI@Z @ 0x69C2C01B (-_ShouldPostBatch@CEnumTask@@AAEHKI@Z.c)
 *     ?_ShouldQuit@CEnumTask@@AAEJXZ @ 0x69C2C05B (-_ShouldQuit@CEnumTask@@AAEJXZ.c)
 *     ?_SortItems@CEnumTask@@AAEXPAV?$CDSA@UtagITEMKEY@@@@PAUIShellFolder2@@PAUIItemStore@@@Z @ 0x69C2C139 (-_SortItems@CEnumTask@@AAEXPAV-$CDSA@UtagITEMKEY@@@@PAUIShellFolder2@@PAUIItemStore@@@Z.c)
 *     ?_StartEnumThread@CEnumTask@@AAEJPAPAVCEventResult@@PAPAVCEnumLock@@@Z @ 0x69C2C29D (-_StartEnumThread@CEnumTask@@AAEJPAPAVCEventResult@@PAPAVCEnumLock@@@Z.c)
 */

int __thiscall CEnumTask::_IncrEnumFolder(CEnumTask *this, struct IUnknown *a2, int a3)
{
  CEnumTask *v3; // edi
  int result; // eax
  int started; // esi
  int v6; // ebx
  unsigned int *v7; // edi
  int v8; // eax
  CEnumTask *v9; // esi
  BOOL v10; // eax
  struct _DPA *v11; // esi
  int v12; // eax
  int v13; // ecx
  int ShouldQuit; // eax
  int v15; // ecx
  int *v16; // ecx
  bool v17; // sf
  int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  int v21; // eax
  int *v22; // ecx
  int v23; // edx
  int *v24; // edx
  int v25; // edx
  INT_PTR v26; // [esp-4h] [ebp-64h]
  CEventResult *v27; // [esp+10h] [ebp-50h] BYREF
  int j; // [esp+14h] [ebp-4Ch] BYREF
  int v29; // [esp+18h] [ebp-48h]
  void *p; // [esp+1Ch] [ebp-44h] BYREF
  CEnumLock *v31; // [esp+20h] [ebp-40h] BYREF
  unsigned int TickCount; // [esp+24h] [ebp-3Ch]
  HDPA hdpa; // [esp+28h] [ebp-38h] BYREF
  int i; // [esp+2Ch] [ebp-34h]
  struct IShellFolder2 *i_4; // [esp+30h] [ebp-30h]
  int v36; // [esp+34h] [ebp-2Ch] BYREF
  int v37; // [esp+38h] [ebp-28h] BYREF
  CEnumTask *v38; // [esp+3Ch] [ebp-24h]
  HRESULT inserted; // [esp+40h] [ebp-20h]
  struct IItemStoreOwner *v40; // [esp+44h] [ebp-1Ch] BYREF
  _BYTE pitem[20]; // [esp+48h] [ebp-18h] BYREF
  int v42; // [esp+5Ch] [ebp-4h]

  v3 = this;
  v38 = this;
  i_4 = (struct IShellFolder2 *)a2;
  CEnumTask::_EmptyViewForIncrEnum(this, (int)this);
  result = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, struct IItemStoreOwner **))v3 + 16))(
             ***((_DWORD ***)v3 + 16),
             *((_DWORD *)v3 + 16),
             &_GUID_35c22fea_79f6_4d3d_ae15_1699cbf54721,
             &v40);
  if ( result < 0 )
    return result;
  started = CEnumTask::_StartEnumThread(v3, &v27, &v31);
  v6 = 0;
  inserted = started;
  if ( started >= 0 )
  {
    v7 = 0;
    TickCount = 0;
    v8 = 0;
    v37 = 0;
    v36 = 0;
    for ( j = 0; !v8; v8 = j )
    {
      v9 = v38;
      WaitForSingleObject(*((HANDLE *)v27 + 1), *((_DWORD *)v38 + 21));
      started = CEnumTask::_ShouldQuit(v9);
      inserted = started;
      if ( started < 0 )
        break;
      hdpa = 0;
      v42 = 0;
      while ( 1 )
      {
        v10 = CEnumLock::NextItemBatch((int)v31, (int **)&hdpa, &j);
        v11 = hdpa;
        if ( v10 )
          break;
        if ( hdpa )
        {
          v12 = *(_DWORD *)hdpa;
          v29 = *(_DWORD *)hdpa;
        }
        else
        {
          v12 = 0;
          v29 = 0;
        }
        v13 = 0;
        i = 0;
        if ( inserted >= 0 )
        {
          while ( 1 )
          {
            if ( v13 >= v12 )
              goto LABEL_31;
            ShouldQuit = CEnumTask::_ShouldQuit(v38);
            inserted = ShouldQuit;
            if ( ShouldQuit >= 0 )
              break;
LABEL_30:
            v13 = i + 1;
            v17 = ShouldQuit < 0;
            v12 = v29;
            ++i;
            if ( v17 )
              goto LABEL_31;
          }
          if ( !v7 )
          {
            TickCount = GetTickCount();
            CDSA_Base<tagITEMKEY>::Create((HDSA *)&v37, 256);
            v7 = (unsigned int *)v37;
            if ( !v37 )
            {
              ShouldQuit = -2147024882;
              inserted = -2147024882;
              goto LABEL_30;
            }
          }
          LODWORD(v26) = i;
          p = g_pfn_DPA_GetPtr(v11, v26);
          inserted = ItemStore_StealToInsertItem(*((_DWORD *)v38 + 16), &p, v15, v15, (int)pitem);
          if ( inserted >= 0 )
          {
            if ( a3 )
              CEnumTask::_FilterItem(v38, v40, (const struct tagITEMKEY *)pitem, i_4);
            if ( (FlagsFromItemKeyAndStore((int)v40, (int)pitem) & 2) != 0 )
            {
              if ( !v36 && !CDSA_Base<tagITEMKEY>::Create((HDSA *)&v36, 256) )
              {
                inserted = -2147024882;
                goto LABEL_28;
              }
              v16 = &v36;
            }
            else
            {
              v16 = &v37;
            }
            inserted = CDSA_Base<tagITEMKEY>::AppendItem((HDSA *)v16, pitem, 0);
            if ( inserted >= 0 && CEnumTask::_ShouldPostBatch(v38, TickCount, *v7) )
            {
              CEnumTask::_IncrFillEnumToView(v38, (int)i_4, (int)&v37, (int)&v36, 0);
              CDSA_Base<tagITEMKEY>::Destroy((HDSA *)&v37);
              CDSA_Base<tagITEMKEY>::Destroy((HDSA *)&v36);
              v7 = (unsigned int *)v37;
            }
          }
LABEL_28:
          DPA_SetPtr(v11, i, p);
          ShouldQuit = inserted;
          goto LABEL_30;
        }
LABEL_31:
        if ( v11 )
        {
          DPA_DestroyCallback(v11, DPA_ILFreeCB<void>, 0);
          v11 = 0;
          hdpa = 0;
        }
        v18 = inserted;
        if ( inserted < 0 )
          goto LABEL_36;
      }
      v18 = inserted;
LABEL_36:
      if ( v18 >= 0 )
      {
        v19 = v7 ? *v7 : 0;
        if ( CEnumTask::_ShouldPostBatch(v38, TickCount, v19) )
        {
          CEnumTask::_IncrFillEnumToView(v38, (int)i_4, (int)&v37, (int)&v36, 0);
          CDSA_Base<tagITEMKEY>::Destroy((HDSA *)&v37);
          CDSA_Base<tagITEMKEY>::Destroy((HDSA *)&v36);
          v7 = (unsigned int *)v37;
        }
      }
      v42 = -1;
      if ( v11 )
      {
        DPA_DestroyCallback(v11, (PFNDAENUMCALLBACK)CBaseShellFolderViewCB::IsSupported, 0);
        DPA_Destroy(0);
      }
      started = inserted;
      if ( inserted < 0 )
        break;
    }
    if ( started == -2147023673 )
      CEnumLock::SetState((int)v31, 2);
    if ( started < 0 )
    {
      v3 = v38;
    }
    else
    {
      if ( v7 )
        v20 = *v7;
      else
        v20 = 0;
      if ( v20 )
      {
        v3 = v38;
      }
      else
      {
        if ( v36 )
          v21 = *(_DWORD *)v36;
        else
          v21 = 0;
        v3 = v38;
        if ( !v21 && (*((_BYTE *)v38 + 96) & 2) == 0 )
          goto LABEL_62;
      }
      CEnumTask::_IncrFillEnumToView(v3, (int)i_4, (int)&v37, (int)&v36, 1);
    }
LABEL_62:
    CDSA_Base<tagITEMKEY>::Destroy((HDSA *)&v37);
    CDSA_Base<tagITEMKEY>::Destroy((HDSA *)&v36);
    CEventResult::Release(v27);
    CEnumLock::Release(v31);
  }
  (*(void (__thiscall **)(_DWORD, struct IItemStoreOwner *))(*(_DWORD *)v40 + 8))(*(_DWORD *)(*(_DWORD *)v40 + 8), v40);
  result = inserted;
  if ( inserted >= 0 )
  {
    v22 = (int *)*((_DWORD *)v3 + 14);
    v23 = v22 ? *v22 : 0;
    if ( v23 > 200 || ((v24 = (int *)*((_DWORD *)v3 + 25)) == 0 ? (v25 = 0) : (v25 = *v24), v25) )
    {
      if ( v22 )
        v6 = *v22;
      if ( v6 > 200 )
        CEnumTask::_SortItems((int)v3, (int)v3 + 56, (struct IUnknown *)i_4, *((_DWORD *)v3 + 16));
      CEnumTask::_PushBatchToView(v3, i_4, (char *)v3 + 56, (char *)v3 + 60, *((_DWORD *)v3 + 16));
      return inserted;
    }
  }
  return result;
}
