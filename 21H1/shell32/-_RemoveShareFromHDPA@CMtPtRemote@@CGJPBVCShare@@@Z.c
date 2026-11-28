/*
 * XREFs of ?_RemoveShareFromHDPA@CMtPtRemote@@CGJPBVCShare@@@Z @ 0x69C52B3B
 * Callers:
 *     ??_GCShare@@AAEPAXI@Z @ 0x69C51E99 (--_GCShare@@AAEPAXI@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

int __thiscall CMtPtRemote::_RemoveShareFromHDPA(PVOID this)
{
  _RTL_CRITICAL_SECTION *v2; // eax
  int v3; // esi
  int *v4; // edi
  int v5; // edi
  int v6; // eax
  PVOID Ptr; // eax
  int v8; // eax
  _RTL_CRITICAL_SECTION *v9; // eax
  INT_PTR v11; // [esp-4h] [ebp-10h]

  v2 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
  CCritSecDelayInitBase::Enter(v2 + 1);
  v3 = 0;
  v4 = *(int **)(Global_WindowsStorage_Untyped_MountPoint() + 132);
  if ( v4 )
    v5 = *v4;
  else
    v5 = 0;
  if ( v5 > 0 )
  {
    while ( 1 )
    {
      v6 = Global_WindowsStorage_Untyped_MountPoint();
      LODWORD(v11) = v3;
      Ptr = g_pfn_DPA_GetPtr(*(HDPA *)(v6 + 132), v11);
      if ( Ptr )
      {
        if ( Ptr == this )
          break;
      }
      if ( ++v3 >= v5 )
        goto LABEL_10;
    }
    v8 = Global_WindowsStorage_Untyped_MountPoint();
    g_pfn_DPA_DeletePtr(*(HDPA *)(v8 + 132), v3);
  }
LABEL_10:
  v9 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
  LeaveCriticalSection(v9 + 1);
  return 0;
}
