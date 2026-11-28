/*
 * XREFs of ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x1800F05C0
 * Callers:
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x1800FC8C0 (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCContro.c)
 *     ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x18045EC8C (-_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEA.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800AE6A0 (DSA_InsertItem.c)
 *     ?GetTaskIndex@CControlPanelTasks@@QEAAHAEBU_GUID@@@Z @ 0x1800F07F8 (-GetTaskIndex@CControlPanelTasks@@QEAAHAEBU_GUID@@@Z.c)
 *     ?CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z @ 0x1800F09D8 (-CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z.c)
 *     ?_CopyTask@CControlPanelTasks@@CAXPEBUCONTROLPANELTASK@@PEBGPEAU2@@Z @ 0x1800F0A48 (-_CopyTask@CControlPanelTasks@@CAXPEBUCONTROLPANELTASK@@PEBGPEAU2@@Z.c)
 *     ?Create@?$CDSA_Base@UCONTROLPANELTASK@@@@QEAAHH@Z @ 0x1800F0AF8 (-Create@-$CDSA_Base@UCONTROLPANELTASK@@@@QEAAHH@Z.c)
 *     ??_GCControlPanelTaskEnum@@QEAAPEAXI@Z @ 0x1800FCE14 (--_GCControlPanelTaskEnum@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z @ 0x18045F058 (-_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@.c)
 */

__int64 __fastcall CControlPanelTasks::_CreateEnum(
        CControlPanelTasks *this,
        HDSA *a2,
        struct ICondition *a3,
        __int64 a4,
        _DWORD *a5,
        HDSA **a6)
{
  int v6; // r15d
  CControlPanelTasks *v7; // rsi
  HDSA *v8; // rbp
  HDSA *v9; // rax
  unsigned int v10; // edx
  HDSA *v11; // rdi
  unsigned int v12; // ebx
  int v13; // r14d
  char v14; // r12
  int v15; // r13d
  const struct _GUID *ItemPtr; // rax
  struct _GUID *v17; // rbp
  int TaskIndex; // eax
  struct CONTROLPANELTASK *v19; // rax
  const struct CONTROLPANELTASK *v20; // rsi
  bool CanShowTask; // al
  int v22; // edx
  int v23; // esi
  bool v25; // al
  int v26; // [rsp+30h] [rbp-108h]
  int v28; // [rsp+40h] [rbp-F8h]
  int v32[4]; // [rsp+70h] [rbp-C8h] BYREF
  _BYTE pitem[68]; // [rsp+80h] [rbp-B8h] BYREF
  int v34; // [rsp+C4h] [rbp-74h]

  v6 = 0;
  v7 = this;
  v8 = a2;
  *a6 = 0LL;
  v9 = (HDSA *)operator new(8uLL);
  v11 = v9;
  if ( v9 )
  {
    *v9 = 0LL;
    CDSA_Base<CONTROLPANELTASK>::Create(v9, 8LL);
  }
  else
  {
    v11 = 0LL;
  }
  if ( !v11 )
    return (unsigned int)-2147024882;
  v12 = 1;
  v26 = 0;
  v13 = 0;
  v28 = 0;
  v14 = 0;
  if ( *v8 )
    v15 = *(_DWORD *)*v8;
  else
    v15 = 0;
  if ( v15 <= 0 )
    goto LABEL_28;
  do
  {
    ItemPtr = (const struct _GUID *)g_pfn_DSA_GetItemPtr(*v8, v6);
    v10 = 0;
    v17 = (struct _GUID *)ItemPtr;
    if ( ItemPtr )
    {
      TaskIndex = CControlPanelTasks::GetTaskIndex(v7, ItemPtr);
      v10 = 0;
      if ( TaskIndex >= 0 )
      {
        v19 = (struct CONTROLPANELTASK *)g_pfn_DSA_GetItemPtr(*(HDSA *)v7, TaskIndex);
        v10 = 0;
        v20 = v19;
        if ( !v19 )
          goto LABEL_23;
        v32[0] = 0;
        if ( a4 && (!*((_BYTE *)this + 168) || *(_WORD *)a4 != 42 || *(_WORD *)(a4 + 2)) )
        {
          v25 = CControlPanelTasks::_SearchTask(
                  v19,
                  (struct TASKWITHOVERRIDE *)v17,
                  a3,
                  (const unsigned __int16 *)a4,
                  (enum TASKMATCH *)v32);
          v10 = 0;
          if ( !v25 )
            goto LABEL_23;
        }
        CanShowTask = CControlPanelTasks::CanShowTask(this, v20);
        v10 = 0;
        if ( !CanShowTask )
          goto LABEL_23;
        memset_0(pitem, 0, 0x60uLL);
        CControlPanelTasks::_CopyTask(v20, *(const unsigned __int16 **)&v17[1].Data1, (struct CONTROLPANELTASK *)pitem);
        v34 = v32[0];
        if ( (v32[0] & 8) != 0 )
        {
          v22 = 0;
        }
        else
        {
          if ( (v32[0] & 4) != 0 )
          {
            v23 = v26;
            v22 = v26;
LABEL_17:
            if ( DSA_InsertItem(*v11, v22, pitem) == -1 )
            {
              v10 = 0;
LABEL_23:
              v7 = this;
              goto LABEL_24;
            }
            if ( (v32[0] & 4) != 0 )
            {
              v26 = v23 + 1;
            }
            else if ( (v32[0] & 2) == 0 )
            {
LABEL_20:
              ++v28;
              v10 = 0;
              if ( a5 )
                *a5 |= v32[0];
              v14 = 1;
              goto LABEL_23;
            }
            ++v13;
            goto LABEL_20;
          }
          v22 = v28;
          if ( (v32[0] & 2) != 0 )
            v22 = v13;
        }
        v23 = v26;
        goto LABEL_17;
      }
    }
LABEL_24:
    v8 = a2;
    ++v6;
  }
  while ( v6 < v15 );
  if ( !v14 )
  {
LABEL_28:
    CControlPanelTaskEnum::`scalar deleting destructor'((CControlPanelTaskEnum *)v11, v10);
    return v12;
  }
  v12 = 0;
  *a6 = v11;
  return v12;
}
