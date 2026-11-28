/*
 * XREFs of ?EnsureLoaded@CControlPanelTasks@@QAEJPAUIShellFolder2@@PAUIEnumIDList@@K@Z @ 0x698A8435
 * Callers:
 *     ?_LoadFastData@CControlPanelDataWorkItem@@AAEJXZ @ 0x698A518B (-_LoadFastData@CControlPanelDataWorkItem@@AAEJXZ.c)
 *     ?GetTaskIndex@CControlPanelTasks@@QAEHABU_GUID@@@Z @ 0x698A8397 (-GetTaskIndex@CControlPanelTasks@@QAEHABU_GUID@@@Z.c)
 *     ?GetShowableTask@CAppletAndTaskEnum@@AAEPAUCONTROLPANELTASK@@H@Z @ 0x69B8359B (-GetShowableTask@CAppletAndTaskEnum@@AAEPAUCONTROLPANELTASK@@H@Z.c)
 *     ?Init@CAppletAndTaskEnum@@QAEJKPBGPAUICondition@@@Z @ 0x69B8388D (-Init@CAppletAndTaskEnum@@QAEJKPBGPAUICondition@@@Z.c)
 *     ?GetCount@CControlPanelTasks@@QAEHXZ @ 0x69C0FFD4 (-GetCount@CControlPanelTasks@@QAEHXZ.c)
 * Callees:
 *     ?Create@?$CDSA_Base@UCONTROLPANELTASK@@@@QAEHH@Z @ 0x698A8709 (-Create@-$CDSA_Base@UCONTROLPANELTASK@@@@QAEHH@Z.c)
 *     ?_LoadAppletTasks@CControlPanelTasks@@AAEJPAUIShellFolder2@@KPAUIEnumIDList@@@Z @ 0x698A9E3D (-_LoadAppletTasks@CControlPanelTasks@@AAEJPAUIShellFolder2@@KPAUIEnumIDList@@@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __thiscall CControlPanelTasks::EnsureLoaded(
        CControlPanelTasks *this,
        struct IShellFolder2 *a2,
        struct IEnumIDList *a3,
        unsigned int a4)
{
  int AppletTasks; // esi
  _RTL_CRITICAL_SECTION *v6; // ebx
  int v7; // ecx
  HANDLE ProcessHeap; // eax
  LPVOID v9; // eax
  int v10; // ecx
  int v11; // ecx
  HDSA v12; // eax
  void *v14; // ecx
  SIZE_T v15; // [esp-4h] [ebp-38h]
  _BYTE v16[4]; // [esp+18h] [ebp-1Ch] BYREF
  _BYTE v17[16]; // [esp+1Ch] [ebp-18h] BYREF

  AppletTasks = 0;
  v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 68);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 68));
  if ( !*(_DWORD *)this )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(v7, 1, v16);
    if ( !*((_DWORD *)this + 14) )
    {
      LODWORD(v15) = 116;
      *((_DWORD *)this + 15) = 29;
      ProcessHeap = GetProcessHeap();
      v9 = HeapAlloc(ProcessHeap, 8u, v15);
      if ( !v9 )
      {
        std::bad_alloc::bad_alloc((std::bad_alloc *)v17);
        _CxxThrowException(v14, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
      }
      v10 = 0;
      for ( *((_DWORD *)this + 14) = v9; v10 < *((_DWORD *)this + 15); ++v10 )
        *(_DWORD *)(*((_DWORD *)this + 14) + 4 * v10) = 0;
    }
    if ( CDSA_Base<CONTROLPANELTASK>::Create(25) && (v12 = DSA_Create(68, 20), (*((_DWORD *)this + 13) = v12) != 0) )
      AppletTasks = CControlPanelTasks::_LoadAppletTasks(this, a2, a4, a3);
    else
      AppletTasks = -2147024882;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(v11, 1, v16);
  }
  LeaveCriticalSection(v6);
  return AppletTasks;
}
