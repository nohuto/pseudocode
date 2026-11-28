/*
 * XREFs of ?_CreateEnum@CControlPanelTasks@@AAEJPAV?$CDSA@UTASKWITHOVERRIDE@@@@PAUICondition@@PBGPAW4TASKMATCH@@PAPAVCControlPanelTaskEnum@@@Z @ 0x698A8149
 * Callers:
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AAEJPAVCControlPanelItem@@PAVCControlPanelTaskEnum@@PAW4TASKMATCH@@PAPAVCControlPanelLink@@@Z @ 0x698AC044 (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AAEJPAVCControlPanelItem@@PAVCControlPa.c)
 *     ?_GetAppletEnum@CControlPanelTasks@@AAEJPBGW4tagCPCAT@@PAUICondition@@0PAW4TASKMATCH@@PAPAVCControlPanelTaskEnum@@@Z @ 0x69C10085 (-_GetAppletEnum@CControlPanelTasks@@AAEJPBGW4tagCPCAT@@PAUICondition@@0PAW4TASKMATCH@@PAPAVCCont.c)
 * Callees:
 *     ?GetTaskIndex@CControlPanelTasks@@QAEHABU_GUID@@@Z @ 0x698A8397 (-GetTaskIndex@CControlPanelTasks@@QAEHABU_GUID@@@Z.c)
 *     ?CanShowTask@CControlPanelTasks@@QAE_NPBUCONTROLPANELTASK@@@Z @ 0x698A8542 (-CanShowTask@CControlPanelTasks@@QAE_NPBUCONTROLPANELTASK@@@Z.c)
 *     ?_CopyTask@CControlPanelTasks@@CGXPBUCONTROLPANELTASK@@PBGPAU2@@Z @ 0x698A8570 (-_CopyTask@CControlPanelTasks@@CGXPBUCONTROLPANELTASK@@PBGPAU2@@Z.c)
 *     ?Create@?$CDSA_Base@UCONTROLPANELTASK@@@@QAEHH@Z @ 0x698A8709 (-Create@-$CDSA_Base@UCONTROLPANELTASK@@@@QAEHH@Z.c)
 *     ??_GCControlPanelTaskEnum@@QAEPAXI@Z @ 0x698AE19E (--_GCControlPanelTaskEnum@@QAEPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?_SearchTask@CControlPanelTasks@@CG_NPAUCONTROLPANELTASK@@PAUTASKWITHOVERRIDE@@PAUICondition@@PBGPAW4TASKMATCH@@@Z @ 0x69C10356 (-_SearchTask@CControlPanelTasks@@CG_NPAUCONTROLPANELTASK@@PAUTASKWITHOVERRIDE@@PAUICondition@@PB.c)
 */

int __thiscall CControlPanelTasks::_CreateEnum(
        CControlPanelTasks *this,
        signed int **a2,
        struct CONTROLPANELTASK *a3,
        int a4,
        _DWORD *a5,
        HDSA **a6)
{
  CControlPanelTasks *v6; // edi
  HANDLE ProcessHeap; // eax
  HDSA *v8; // eax
  HDSA *v9; // esi
  HDSA *v10; // edx
  signed int v11; // ecx
  int v12; // ebx
  int v13; // eax
  const struct _GUID *ItemPtr; // eax
  int TaskIndex; // eax
  const struct CONTROLPANELTASK *v16; // edi
  CControlPanelTasks *v17; // eax
  int v18; // eax
  int v19; // ebx
  int v20; // edi
  void *v22; // ecx
  SIZE_T v23; // [esp-4h] [ebp-A4h]
  size_t v24; // [esp-4h] [ebp-A4h]
  const unsigned __int16 *v25; // [esp+0h] [ebp-A0h]
  enum TASKMATCH *v26; // [esp+4h] [ebp-9Ch]
  char v27; // [esp+13h] [ebp-8Dh]
  int i; // [esp+18h] [ebp-88h]
  int v30; // [esp+1Ch] [ebp-84h]
  int v31; // [esp+20h] [ebp-80h]
  signed int v32; // [esp+24h] [ebp-7Ch]
  int v33; // [esp+28h] [ebp-78h]
  char v34[12]; // [esp+40h] [ebp-60h] BYREF
  struct ICondition v35; // [esp+4Ch] [ebp-54h] BYREF
  _BYTE pitem[52]; // [esp+50h] [ebp-50h] BYREF
  struct IConditionVtbl *lpVtbl; // [esp+84h] [ebp-1Ch]

  v6 = this;
  LODWORD(v23) = 4;
  *a6 = 0;
  ProcessHeap = GetProcessHeap();
  v8 = (HDSA *)HeapAlloc(ProcessHeap, 8u, v23);
  v9 = v8;
  if ( !v8 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v34);
    _CxxThrowException(v22, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *v8 = 0;
  CDSA_Base<CONTROLPANELTASK>::Create(8);
  v10 = (HDSA *)a2;
  v11 = 0;
  v30 = 0;
  v12 = 1;
  i = 0;
  v31 = 0;
  v27 = 0;
  if ( *a2 )
    v11 = **a2;
  v13 = 0;
  v32 = v11;
  v33 = 0;
  if ( v11 <= 0 )
    goto LABEL_40;
  do
  {
    ItemPtr = (const struct _GUID *)g_pfn_DSA_GetItemPtr(*v10, v13);
    if ( !ItemPtr )
      goto LABEL_34;
    TaskIndex = CControlPanelTasks::GetTaskIndex(v6, ItemPtr);
    if ( TaskIndex < 0 )
    {
      LOBYTE(v11) = v27;
      v12 = 1;
      goto LABEL_37;
    }
    v16 = (const struct CONTROLPANELTASK *)g_pfn_DSA_GetItemPtr(*(HDSA *)v6, TaskIndex);
    if ( !v16 )
      goto LABEL_35;
    v35.lpVtbl = 0;
    v17 = this;
    if ( a4 && (!*((_BYTE *)this + 92) || *(_WORD *)a4 != 42 || *(_WORD *)(a4 + 2)) )
    {
      if ( !CControlPanelTasks::_SearchTask(
              a3,
              (struct TASKWITHOVERRIDE *)a4,
              &v35,
              (const unsigned __int16 *)HIDWORD(v24),
              v26) )
      {
        v6 = this;
LABEL_34:
        LOBYTE(v11) = v27;
        v12 = 1;
        goto LABEL_37;
      }
      v17 = this;
    }
    if ( !CControlPanelTasks::CanShowTask(v17, v16) )
      goto LABEL_35;
    LODWORD(v24) = 68;
    memset(pitem, 0, v24);
    CControlPanelTasks::_CopyTask((const struct CONTROLPANELTASK *)pitem, v25, v26);
    lpVtbl = v35.lpVtbl;
    if ( ((int)v35.lpVtbl & 8) != 0 )
    {
      v18 = 0;
LABEL_22:
      v19 = v30;
      goto LABEL_23;
    }
    if ( ((int)v35.lpVtbl & 4) == 0 )
    {
      if ( ((int)v35.lpVtbl & 2) != 0 )
      {
        v20 = i;
        v18 = i;
        v19 = v30;
        goto LABEL_24;
      }
      v18 = v31;
      goto LABEL_22;
    }
    v19 = v30;
    v18 = v30;
LABEL_23:
    v20 = i;
LABEL_24:
    if ( g_pfn_DSA_InsertItem(*v9, v18, pitem) != -1 )
    {
      if ( ((int)v35.lpVtbl & 4) != 0 )
      {
        v30 = v19 + 1;
      }
      else if ( ((int)v35.lpVtbl & 2) == 0 )
      {
LABEL_29:
        ++v31;
        v11 = (signed int)a5;
        if ( a5 )
          *a5 |= (unsigned int)v35.lpVtbl;
        v12 = 1;
        LOBYTE(v11) = 1;
        v27 = 1;
        goto LABEL_36;
      }
      i = v20 + 1;
      goto LABEL_29;
    }
LABEL_35:
    LOBYTE(v11) = v27;
    v12 = 1;
LABEL_36:
    v6 = this;
LABEL_37:
    v10 = (HDSA *)a2;
    v13 = v33 + 1;
    v33 = v13;
  }
  while ( v13 < v32 );
  if ( !(_BYTE)v11 )
  {
LABEL_40:
    CControlPanelTaskEnum::`scalar deleting destructor'((CControlPanelTaskEnum *)v9, v11);
    return v12;
  }
  v12 = 0;
  *a6 = v9;
  return v12;
}
