/*
 * XREFs of ?_GetAppletEnum@CControlPanelTasks@@AAEJPBGW4tagCPCAT@@PAUICondition@@0PAW4TASKMATCH@@PAPAVCControlPanelTaskEnum@@@Z @ 0x69C10085
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AAEJXZ @ 0x698AB4E5 (-_AddElements@CControlPanelCategoryModuleInner@@AAEJXZ.c)
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AAEJPAVCControlPanelItem@@PAVCControlPanelTaskEnum@@PAW4TASKMATCH@@PAPAVCControlPanelLink@@@Z @ 0x698AC044 (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AAEJPAVCControlPanelItem@@PAVCControlPa.c)
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AAEJXZ @ 0x69B840DF (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AAEJXZ.c)
 * Callees:
 *     ?_CreateEnum@CControlPanelTasks@@AAEJPAV?$CDSA@UTASKWITHOVERRIDE@@@@PAUICondition@@PBGPAW4TASKMATCH@@PAPAVCControlPanelTaskEnum@@@Z @ 0x698A8149 (-_CreateEnum@CControlPanelTasks@@AAEJPAV-$CDSA@UTASKWITHOVERRIDE@@@@PAUICondition@@PBGPAW4TASKMA.c)
 *     ?Search@?$CDSA_Base@UAPPLETTASKS@@@@QBEHPBUAPPLETTASKS@@HP6GH00J@ZJI@Z @ 0x698AE09E (-Search@-$CDSA_Base@UAPPLETTASKS@@@@QBEHPBUAPPLETTASKS@@HP6GH00J@ZJI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CControlPanelTasks::_GetAppletEnum(
        HDSA *this,
        _WORD *a2,
        int a3,
        struct CONTROLPANELTASK *a4,
        int a5,
        _DWORD *a6,
        HDSA **a7)
{
  int v8; // edi
  _WORD *v9; // eax
  int v10; // ecx
  int v11; // eax
  char *ItemPtr; // eax
  int v13; // ecx
  int v15; // [esp-14h] [ebp-44h]
  int v16; // [esp-10h] [ebp-40h]
  int v17; // [esp-Ch] [ebp-3Ch]
  _BYTE Buf2[16]; // [esp+1Ch] [ebp-14h] BYREF

  v8 = 1;
  *a7 = 0;
  v9 = a2;
  if ( a2 && *a2 == 58 && a2[1] == 58 )
    v9 = a2 + 2;
  if ( GUIDFromStringW(v9, Buf2) )
  {
    v11 = CDSA_Base<APPLETTASKS>::Search(this + 13, v15, v16, v17, Buf2, v10);
    if ( v11 != -1 )
    {
      ItemPtr = (char *)g_pfn_DSA_GetItemPtr(this[13], v11);
      if ( ItemPtr )
      {
        if ( a3 == -1 )
          v13 = 16;
        else
          v13 = 4 * a3 + 20;
        return CControlPanelTasks::_CreateEnum(
                 (CControlPanelTasks *)this,
                 (signed int **)&ItemPtr[v13],
                 a3 == -1 ? a4 : 0,
                 a3 == -1 ? a5 : 0,
                 a3 == -1 ? a6 : 0,
                 a7);
      }
      else
      {
        return -2147467259;
      }
    }
  }
  return v8;
}
