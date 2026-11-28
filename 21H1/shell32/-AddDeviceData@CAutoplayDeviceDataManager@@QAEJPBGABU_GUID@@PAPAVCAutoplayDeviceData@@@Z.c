/*
 * XREFs of ?AddDeviceData@CAutoplayDeviceDataManager@@QAEJPBGABU_GUID@@PAPAVCAutoplayDeviceData@@@Z @ 0x69C0EA94
 * Callers:
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CGKPAX@Z @ 0x69AD01A0 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CGKPAX@Z.c)
 *     ?GetOrAddDeviceData@CAutoplayDeviceDataManager@@QAEJPBGABU_GUID@@PAPAVCAutoplayDeviceData@@@Z @ 0x69C0EC4F (-GetOrAddDeviceData@CAutoplayDeviceDataManager@@QAEJPBGABU_GUID@@PAPAVCAutoplayDeviceData@@@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?_EnsureDPA@CAutoplayDeviceDataManager@@AAEJXZ @ 0x699755AE (-_EnsureDPA@CAutoplayDeviceDataManager@@AAEJXZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 *     _WPP_SF_S@20 @ 0x69A35631 (_WPP_SF_S@20.c)
 *     _WPP_SF_Sd@24 @ 0x69A3568F (_WPP_SF_Sd@24.c)
 *     ?Release@CAutoplayDeviceData@@QAEKXZ @ 0x69ACC986 (-Release@CAutoplayDeviceData@@QAEKXZ.c)
 *     ?Initialize@CAutoplayDeviceData@@QAEJPBGABU_GUID@@@Z @ 0x69C0ECD7 (-Initialize@CAutoplayDeviceData@@QAEJPBGABU_GUID@@@Z.c)
 */

int __thiscall CAutoplayDeviceDataManager::AddDeviceData(
        CAutoplayDeviceDataManager *this,
        unsigned __int16 *a2,
        const struct _GUID *a3,
        struct CAutoplayDeviceData **a4)
{
  int v4; // ebx
  int appended; // edi
  HANDLE ProcessHeap; // eax
  CAutoplayDeviceData *v7; // eax
  CAutoplayDeviceData *v8; // esi
  int v9; // ecx
  struct _DPA *v10; // eax
  int v11; // edx
  void *v13; // ecx
  SIZE_T v14; // [esp-4h] [ebp-2Ch]
  INT_PTR v15; // [esp-4h] [ebp-2Ch]
  const struct _GUID *v16; // [esp+4h] [ebp-24h]
  int v17; // [esp+10h] [ebp-18h]
  int v18; // [esp+14h] [ebp-14h]
  PVOID Ptr; // [esp+18h] [ebp-10h]
  char v20[12]; // [esp+1Ch] [ebp-Ch] BYREF

  LOBYTE(v4) = 0;
  *a4 = 0;
  CCritSecDelayInitBase::Enter(&stru_69D444DC);
  appended = CAutoplayDeviceDataManager::_EnsureDPA((CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager);
  if ( appended >= 0 )
  {
    LODWORD(v14) = 552;
    ProcessHeap = GetProcessHeap();
    v7 = (CAutoplayDeviceData *)HeapAlloc(ProcessHeap, 8u, v14);
    v8 = v7;
    if ( !v7 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v20);
      _CxxThrowException(v13, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    *((_DWORD *)v7 + 132) = -1;
    *(_DWORD *)v7 = &CAutoplayDeviceData::`vftable';
    *((_DWORD *)v7 + 1) = 1;
    *((_DWORD *)v7 + 133) = 0;
    appended = CAutoplayDeviceData::Initialize(v7, a2, a3);
    if ( appended >= 0 )
    {
      if ( PathIsRootW((LPCWSTR)v8 + 4)
        || ((v10 = hdpa) == 0 ? (v11 = 0, v18 = 0) : (v11 = *(_DWORD *)hdpa, v18 = *(_DWORD *)hdpa),
            v9 = 0,
            v17 = 0,
            v11 <= 0) )
      {
LABEL_16:
        if ( appended >= 0 )
        {
          appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(&hdpa, v8, v9);
          if ( appended >= 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)v8 + 1);
            _InterlockedIncrement((volatile signed __int32 *)v8 + 1);
            *a4 = v8;
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            {
              if ( hdpa )
                v4 = *(_DWORD *)hdpa;
              WPP_SF_Sd(
                12,
                (int)WPP_d5c129001d7e3d03ddfee87467b7878d_Traceguids,
                *((_DWORD *)WPP_GLOBAL_Control + 4),
                *((_DWORD *)WPP_GLOBAL_Control + 5),
                a2,
                v4);
            }
          }
        }
      }
      else
      {
        while ( appended >= 0 )
        {
          LODWORD(v15) = v9;
          Ptr = g_pfn_DPA_GetPtr(v10, v15);
          if ( IsEqualGUID((const struct _GUID *)HIDWORD(v15), v16) )
          {
            appended = -2147024713;
            _InterlockedIncrement((volatile signed __int32 *)Ptr + 1);
            *a4 = (struct CAutoplayDeviceData *)Ptr;
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
              WPP_SF_S(
                11,
                (int)WPP_d5c129001d7e3d03ddfee87467b7878d_Traceguids,
                *((_DWORD *)WPP_GLOBAL_Control + 4),
                *((_DWORD *)WPP_GLOBAL_Control + 5),
                (const unsigned __int16 *)Ptr + 4);
          }
          v9 = v17 + 1;
          v17 = v9;
          if ( v9 >= v18 )
            goto LABEL_16;
          v10 = hdpa;
        }
      }
    }
    CAutoplayDeviceData::Release(v8);
  }
  LeaveCriticalSection(&stru_69D444DC);
  return appended;
}
