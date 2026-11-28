/*
 * XREFs of ?_PerformWait@CWaitForApplications@@AAEXXZ @ 0x1033C9F6
 * Callers:
 *     ?Wait@CWaitForApplications@@QAEXW4PICKER_SELECTION_MODE_FLAGS@@PAV?$CCoSimpleArray@V?$ComPtr@UIShellView@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellView@@@WRL@Microsoft@@@@@@@Z @ 0x1033C9B7 (-Wait@CWaitForApplications@@QAEXW4PICKER_SELECTION_MODE_FLAGS@@PAV-$CCoSimpleArray@V-$ComPtr@UIS.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@V?$CSimpleArrayStandardCompareHelper@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@V?$CSimpleArrayStandardMergeHelper@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@@@QAEJII@Z @ 0x100AB5EC (-_EnsureCapacity@-$CTSimpleArray@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@$0PPPPPPPO@V.c)
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x100ADD98 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     ?SHProcessMessagesUntilEventsEx@@YGKPAUHWND__@@PAPAXKKKK@Z @ 0x1010B9C9 (-SHProcessMessagesUntilEventsEx@@YGKPAUHWND__@@PAPAXKKKK@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x102056B2 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@VCHistoryItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTask.c)
 *     ?RemoveAt@?$CTSimpleArray@UWaitInfo@CWaitForApplications@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UWaitInfo@CWaitForApplications@@@@V?$CSimpleArrayStandardCompareHelper@UWaitInfo@CWaitForApplications@@@@V?$CSimpleArrayStandardMergeHelper@UWaitInfo@CWaitForApplications@@@@@@QAEJI@Z @ 0x1033C94D (-RemoveAt@-$CTSimpleArray@UWaitInfo@CWaitForApplications@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UWaitI.c)
 */

void __thiscall CWaitForApplications::_PerformWait(void **this)
{
  HANDLE *v2; // ecx
  HANDLE *v3; // edx
  HWND v4; // esi
  unsigned int v5; // eax
  unsigned int *v6; // ebx
  int v7; // eax
  bool v8; // sf
  int v9; // ecx
  unsigned int v10; // ebx
  unsigned int v11; // [esp+0h] [ebp-48h]
  unsigned int v12; // [esp+4h] [ebp-44h]
  char *v13; // [esp+10h] [ebp-38h]
  unsigned int v14; // [esp+14h] [ebp-34h]
  _BYTE v15[16]; // [esp+18h] [ebp-30h] BYREF
  HANDLE *v16; // [esp+28h] [ebp-20h] BYREF
  HWND v17; // [esp+2Ch] [ebp-1Ch]
  int v18; // [esp+30h] [ebp-18h]
  HWND v19; // [esp+34h] [ebp-14h]
  int v20; // [esp+44h] [ebp-4h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)Picker_WaitForApplications_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v16);
  CTSimpleArray<Microsoft::WRL::ComPtr<CHistoryItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CHistoryItem>>>::RemoveAll(this + 4);
  while ( this[1] )
  {
    v3 = 0;
    v4 = 0;
    v16 = 0;
    v17 = 0;
    v18 = 0;
    v19 = 0;
    v20 = 0;
    v5 = 0;
    v14 = 0;
    if ( this[1] )
    {
      v6 = 0;
      do
      {
        v13 = (char *)*this;
        if ( v4 != v19
          || (v7 = CTSimpleArray<CSwitchThumbnailDeviceManager::AnimationPVLInfo *,4294967294,CTPolicyCoTaskMem<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>,CSimpleArrayStandardCompareHelper<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>,CSimpleArrayStandardMergeHelper<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>>::_EnsureCapacity(
                     (unsigned int)&v16,
                     v6,
                     (unsigned int *)v4,
                     (unsigned int)v4 + 1,
                     (int)*this),
              v4 = v17,
              v8 = v7 < 0,
              v3 = v16,
              v5 = v14,
              !v8) )
        {
          v4 = (HWND)((char *)v4 + 1);
          v17 = v4;
          v2 = &v3[(_DWORD)v4 - 1];
          if ( v2 )
          {
            *v2 = *(HANDLE *)&v13[(_DWORD)v6 + 8];
            v5 = v14;
          }
        }
        ++v5;
        v6 += 3;
        v14 = v5;
      }
      while ( v5 < (unsigned int)this[1] );
    }
    v10 = SHProcessMessagesUntilEventsEx(v3, (unsigned int)v4, v4, (void **)0xFFFFFFFF, (unsigned int)v2, 2u, v11, v12);
    if ( v10 >= (unsigned int)v4 )
    {
      v20 = 1;
      CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)&v16);
      v20 = -1;
      break;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McGenEventWrite_EventWriteTransfer(
        (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (const EVENT_DESCRIPTOR *)Picker_Application_Signalled_Info,
        v9,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v15);
    CTSimpleArray<CWaitForApplications::WaitInfo,4294967294,CTPolicyCoTaskMem<CWaitForApplications::WaitInfo>,CSimpleArrayStandardCompareHelper<CWaitForApplications::WaitInfo>,CSimpleArrayStandardMergeHelper<CWaitForApplications::WaitInfo>>::RemoveAt(
      this,
      v10);
    v20 = 2;
    CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)&v16);
    v20 = -1;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)Picker_WaitForApplications_Stop,
      (int)v2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
}
