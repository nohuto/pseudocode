/*
 * XREFs of ?StartWorkItem@CFrameTaskManager@@UAGJPAUIFrameWorkItem@@ABU_GUID@@H@Z @ 0x698C6880
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendItem@?$CDSA_Base@USAP_ITEM@@@@QAEJPBUSAP_ITEM@@PAH@Z @ 0x698A7667 (-AppendItem@-$CDSA_Base@USAP_ITEM@@@@QAEJPBUSAP_ITEM@@PAH@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0CFrameTask@@QAE@PAUIStream@@PAUIFrameWorkItem@@@Z @ 0x698C6A62 (--0CFrameTask@@QAE@PAUIStream@@PAUIFrameWorkItem@@@Z.c)
 *     ?_EnsureWorkItemList@CFrameTaskManager@@AAEJXZ @ 0x698C6E06 (-_EnsureWorkItemList@CFrameTaskManager@@AAEJXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?TrackOperation@@YGXPAUIUnknown@@PBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x6992A5A4 (-TrackOperation@@YGXPAUIUnknown@@PBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?CreateDefaultTaskScheduler@@YGJABU_GUID@@PAPAX@Z @ 0x69B31393 (-CreateDefaultTaskScheduler@@YGJABU_GUID@@PAPAX@Z.c)
 */

HRESULT __stdcall CFrameTaskManager::StartWorkItem(
        CFrameTaskManager *this,
        struct IFrameWorkItem *a2,
        const struct _GUID *a3,
        char a4)
{
  _DWORD *v4; // esi
  HRESULT appended; // edi
  CFrameTask *v6; // eax
  CFrameTask *v7; // eax
  int v8; // ecx
  int *v9; // eax
  int v10; // edi
  int v11; // edi
  int v12; // ecx
  _DWORD *ItemPtr; // esi
  const struct _GUID *v15; // [esp+0h] [ebp-3Ch]
  struct _GUID *v16; // [esp+4h] [ebp-38h]
  LPSTREAM ppStm; // [esp+18h] [ebp-24h] BYREF
  void *v18; // [esp+1Ch] [ebp-20h]
  struct IFrameWorkItem *v19; // [esp+20h] [ebp-1Ch]
  struct IFrameWorkItem *pitem; // [esp+24h] [ebp-18h] BYREF
  struct _GUID v21; // [esp+28h] [ebp-14h]

  v19 = a2;
  v4 = (_DWORD *)((char *)this + 16);
  if ( *((_DWORD *)this + 4)
    || IUnknown_QueryService(
         *((IUnknown **)this + 2),
         &IID_IShellTaskScheduler,
         &_GUID_3e24a11c_15b2_4f71_b81e_008f77998e9f,
         (void **)this + 4) >= 0
    || (appended = CreateDefaultTaskScheduler(v15, (void **)v16), appended >= 0) )
  {
    appended = CFrameTaskManager::_EnsureWorkItemList(this);
    if ( appended >= 0 )
    {
      ppStm = 0;
      appended = CoMarshalInterThreadInterfaceInStream(&IID_IFrameTaskManager, (LPUNKNOWN)this, &ppStm);
      if ( appended >= 0 )
      {
        v6 = (CFrameTask *)operator new(0x30u, (const struct std::nothrow_t *)&std::nothrow);
        if ( v6 )
          v7 = CFrameTask::CFrameTask(v6, ppStm, v19);
        else
          v7 = 0;
        v18 = v7;
        if ( v7 )
        {
          v8 = 2;
          if ( (a4 & 1) != 0 )
          {
            v9 = (int *)*((_DWORD *)this + 5);
            if ( v9 )
              v10 = *v9;
            else
              v10 = 0;
            v11 = v10 - 1;
            if ( v11 >= 0 )
            {
              do
              {
                ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 5), v11);
                if ( IsEqualGUID(v15, v16) )
                {
                  (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)*ItemPtr + 16))(
                    *(_DWORD *)(*(_DWORD *)*ItemPtr + 16),
                    *ItemPtr,
                    0);
                  (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*ItemPtr + 8))(
                    *(_DWORD *)(*(_DWORD *)*ItemPtr + 8),
                    *ItemPtr);
                  DSA_DeleteItem(*((HDSA *)this + 5), v11);
                  TrackOperation(*((_DWORD *)this + 2), L"DUIWorkItem", 0, 1);
                }
                --v11;
              }
              while ( v11 >= 0 );
              v4 = (_DWORD *)((char *)this + 16);
            }
            v8 = 6;
          }
          appended = (*(int (__thiscall **)(_DWORD, _DWORD, void *, const struct _GUID *, _DWORD, int, int))(*(_DWORD *)*v4 + 28))(
                       *(_DWORD *)(*(_DWORD *)*v4 + 28),
                       *v4,
                       v18,
                       a3,
                       0,
                       0x10000000,
                       v8);
          if ( appended >= 0 )
          {
            pitem = v19;
            v21 = *a3;
            appended = CDSA_Base<SAP_ITEM>::AppendItem((HDSA *)this + 5, &pitem, v12);
            if ( appended >= 0 )
            {
              (*(void (__thiscall **)(_DWORD, struct IFrameWorkItem *))(*(_DWORD *)v19 + 4))(
                *(_DWORD *)(*(_DWORD *)v19 + 4),
                v19);
              TrackOperation(*((_DWORD *)this + 2), L"DUIWorkItem", 0, 0);
            }
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
        }
        else
        {
          appended = -2147024882;
        }
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPSTREAM))ppStm->Release)(ppStm->Release, ppStm);
      }
    }
  }
  return appended;
}
