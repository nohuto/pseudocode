/*
 * XREFs of ?UpdateWorkAreaTask@@YGJW4ZBID@@PAUIInternalImmersiveLayout@@@Z @ 0x100FB557
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_732a7a7d20c0cf58a4f7d294878abded___::Run @ 0x10124A20 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_732a7a7d20c0cf58a4f7d294878abded___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SetOuterWorkArea@CBandWorkArea@@UAG_NPBUtagRECT@@_N@Z @ 0x100FA2F0 (-SetOuterWorkArea@CBandWorkArea@@UAG_NPBUtagRECT@@_N@Z.c)
 *     ?GetInnerWorkAreaForBand@CLayoutManager@@UAGJKPAUtagRECT@@@Z @ 0x100FB7F0 (-GetInnerWorkAreaForBand@CLayoutManager@@UAGJKPAUtagRECT@@@Z.c)
 *     ?GetInnerWorkArea@CBandWorkArea@@UAGXPAUtagRECT@@@Z @ 0x100FB860 (-GetInnerWorkArea@CBandWorkArea@@UAGXPAUtagRECT@@@Z.c)
 *     ?NotifyListeners@CBandWorkArea@@UAGXXZ @ 0x100FB890 (-NotifyListeners@CBandWorkArea@@UAGXXZ.c)
 *     ?GetAt@CBandIDArray@@UAGJHPAW4ZBID@@@Z @ 0x100FB8F0 (-GetAt@CBandIDArray@@UAGJHPAW4ZBID@@@Z.c)
 *     ?GetCount@CBandIDArray@@UAGJPAH@Z @ 0x100FB920 (-GetCount@CBandIDArray@@UAGJPAH@Z.c)
 *     ?GetBandDependencyArray@CBandWorkArea@@UAGJPAPAUIBandIDArray@@@Z @ 0x100FB940 (-GetBandDependencyArray@CBandWorkArea@@UAGJPAPAUIBandIDArray@@@Z.c)
 *     ?GetBandWorkAreaAt@CLayoutManager@@UAGJIPAPAUIBandWorkArea@@@Z @ 0x100FB960 (-GetBandWorkAreaAt@CLayoutManager@@UAGJIPAPAUIBandWorkArea@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIBandIDArray@@@WRL@Microsoft@@IAEKXZ @ 0x100FBB08 (-InternalRelease@-$ComPtr@UIBandIDArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetImmersiveShellWorkArea@CLayoutManager@@UAGJPAUtagRECT@@@Z @ 0x10123D30 (-GetImmersiveShellWorkArea@CLayoutManager@@UAGJPAUtagRECT@@@Z.c)
 *     ?GetBandWorkAreaCount@CLayoutManager@@UAGIXZ @ 0x10124650 (-GetBandWorkAreaCount@CLayoutManager@@UAGIXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0qdddddddd_EventWriteTransfer@44 @ 0x102C26D5 (_McTemplateU0qdddddddd_EventWriteTransfer@44.c)
 */

int __fastcall UpdateWorkAreaTask(int a1, CLayoutManager *a2)
{
  int (__stdcall *v3)(CLayoutManager *__hidden, LPRECT); // esi
  int ImmersiveShellWorkArea; // eax
  int v5; // ecx
  int v6; // ebx
  unsigned int (__stdcall *v7)(CLayoutManager *__hidden); // esi
  int BandWorkAreaCount; // eax
  int (__stdcall *v9)(CLayoutManager *__hidden, unsigned int, struct IBandWorkArea **); // esi
  int BandWorkAreaAt; // eax
  CBandWorkArea *v11; // esi
  int (*v12)(CBandWorkArea *__hidden, struct IBandIDArray **); // eax
  int BandDependencyArray; // eax
  int (__stdcall *v14)(CBandIDArray *__hidden, int *); // esi
  int j; // esi
  int v16; // eax
  int (__stdcall *v17)(CLayoutManager *__hidden, unsigned int, LPRECT); // eax
  int v18; // eax
  bool (__stdcall *v19)(CBandWorkArea *, RECT *, bool); // esi
  char v20; // al
  void (__stdcall *v21)(CBandWorkArea *__hidden); // esi
  void (__stdcall *v22)(CBandWorkArea *__hidden, LPRECT); // esi
  int v24; // eax
  int v25; // eax
  char v26; // al
  char v27; // [esp-20h] [ebp-A0h]
  char v28; // [esp-1Ch] [ebp-9Ch]
  char v29; // [esp-18h] [ebp-98h]
  char v30; // [esp-14h] [ebp-94h]
  char left; // [esp-10h] [ebp-90h]
  char top; // [esp-Ch] [ebp-8Ch]
  char right; // [esp-8h] [ebp-88h]
  char bottom; // [esp-4h] [ebp-84h]
  bool v35; // [esp+13h] [ebp-6Dh]
  CBandWorkArea *v36; // [esp+14h] [ebp-6Ch] BYREF
  CBandIDArray *v37; // [esp+18h] [ebp-68h] BYREF
  int v38; // [esp+1Ch] [ebp-64h]
  int (__stdcall *v39)(CBandIDArray *__hidden, int, enum ZBID *); // [esp+20h] [ebp-60h]
  unsigned int i; // [esp+24h] [ebp-5Ch]
  unsigned int v41; // [esp+28h] [ebp-58h] BYREF
  int v42; // [esp+2Ch] [ebp-54h] BYREF
  bool v43[4]; // [esp+30h] [ebp-50h]
  unsigned int v44; // [esp+34h] [ebp-4Ch]
  tagRECT rcDst; // [esp+38h] [ebp-48h] BYREF
  tagRECT v46; // [esp+48h] [ebp-38h] BYREF
  RECT rcSrc; // [esp+58h] [ebp-28h] BYREF
  RECT rc; // [esp+68h] [ebp-18h] BYREF

  v38 = a1;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      ImmersiveShell_LayoutManager_Update_Start,
      a1,
      1,
      &rc);
  v3 = *(int (__stdcall **)(CLayoutManager *__hidden, LPRECT))(*(_DWORD *)a2 + 36);
  if ( v3 == CLayoutManager::GetImmersiveShellWorkArea )
    ImmersiveShellWorkArea = CLayoutManager::GetImmersiveShellWorkArea(a2, &rcSrc);
  else
    ImmersiveShellWorkArea = ((int (__thiscall *)(int (__stdcall *)(CLayoutManager *__hidden, LPRECT), CLayoutManager *, RECT *))v3)(
                               v3,
                               a2,
                               &rcSrc);
  v6 = ImmersiveShellWorkArea;
  if ( ImmersiveShellWorkArea >= 0 )
  {
    v35 = v38 == 0;
    v7 = *(unsigned int (__stdcall **)(CLayoutManager *__hidden))(*(_DWORD *)a2 + 44);
    if ( v7 == CLayoutManager::GetBandWorkAreaCount )
      BandWorkAreaCount = CLayoutManager::GetBandWorkAreaCount(a2);
    else
      BandWorkAreaCount = ((int (__thiscall *)(_DWORD, CLayoutManager *))v7)(*(_DWORD *)(*(_DWORD *)a2 + 44), a2);
    v6 = 0;
    v44 = BandWorkAreaCount;
    for ( i = 0; i < v44; ++i )
    {
      v36 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v36);
      v9 = *(int (__stdcall **)(CLayoutManager *__hidden, unsigned int, struct IBandWorkArea **))(*(_DWORD *)a2 + 48);
      if ( v9 == CLayoutManager::GetBandWorkAreaAt )
        BandWorkAreaAt = CLayoutManager::GetBandWorkAreaAt(a2, i, &v36);
      else
        BandWorkAreaAt = ((int (__thiscall *)(int (__stdcall *)(CLayoutManager *__hidden, unsigned int, struct IBandWorkArea **), CLayoutManager *, unsigned int, CBandWorkArea **))v9)(
                           v9,
                           a2,
                           i,
                           &v36);
      if ( BandWorkAreaAt >= 0 )
      {
        if ( v35
          || (v24 = (*(int (__thiscall **)(_DWORD, CBandWorkArea *))(*(_DWORD *)v36 + 48))(
                      *(_DWORD *)(*(_DWORD *)v36 + 48),
                      v36),
              v24 == v38) )
        {
          v35 = 1;
          CopyRect(&rcDst, &rcSrc);
          v11 = v36;
          v37 = 0;
          Microsoft::WRL::ComPtr<IBandIDArray>::InternalRelease(&v37);
          v12 = *(int (**)(CBandWorkArea *__hidden, struct IBandIDArray **))(*(_DWORD *)v11 + 32);
          v39 = (int (__stdcall *)(CBandIDArray *__hidden, int, enum ZBID *))v12;
          if ( v12 == CBandWorkArea::GetBandDependencyArray )
            BandDependencyArray = CBandWorkArea::GetBandDependencyArray(v11, &v37);
          else
            BandDependencyArray = ((int (__thiscall *)(int (*)(CBandWorkArea *__hidden, struct IBandIDArray **), CBandWorkArea *, CBandIDArray **))v39)(
                                    v12,
                                    v11,
                                    &v37);
          if ( BandDependencyArray >= 0 )
          {
            v14 = *(int (__stdcall **)(CBandIDArray *__hidden, int *))(*(_DWORD *)v37 + 12);
            if ( v14 == CBandIDArray::GetCount )
              CBandIDArray::GetCount(v37, &v42);
            else
              ((void (__thiscall *)(int (__stdcall *)(CBandIDArray *__hidden, int *), CBandIDArray *, int *))v14)(
                v14,
                v37,
                &v42);
            for ( j = 0; j < v42; ++j )
            {
              v39 = *(int (__stdcall **)(CBandIDArray *__hidden, int, enum ZBID *))(*(_DWORD *)v37 + 16);
              if ( v39 == CBandIDArray::GetAt )
                v16 = CBandIDArray::GetAt(v37, j, (enum ZBID *)&v41);
              else
                v16 = v39(v37, j, (enum ZBID *)&v41);
              if ( v16 >= 0 )
              {
                v17 = *(int (__stdcall **)(CLayoutManager *__hidden, unsigned int, LPRECT))(*(_DWORD *)a2 + 32);
                v39 = (int (__stdcall *)(CBandIDArray *__hidden, int, enum ZBID *))v17;
                v18 = v17 == CLayoutManager::GetInnerWorkAreaForBand
                    ? CLayoutManager::GetInnerWorkAreaForBand(a2, v41, &rc)
                    : ((int (__thiscall *)(int (__stdcall *)(CLayoutManager *__hidden, unsigned int, LPRECT), CLayoutManager *, unsigned int, RECT *))v39)(
                        v17,
                        a2,
                        v41,
                        &rc);
                if ( v18 >= 0 && !IsRectEmpty(&rc) )
                  IntersectRect(&rcDst, &rcDst, &rc);
              }
            }
          }
          if ( !v38
            || (v25 = (*(int (__thiscall **)(_DWORD, CBandWorkArea *))(*(_DWORD *)v36 + 48))(
                        *(_DWORD *)(*(_DWORD *)v36 + 48),
                        v36),
                v43[0] = 0,
                v25 == v38) )
          {
            v43[0] = 1;
          }
          v19 = *(bool (__stdcall **)(CBandWorkArea *, RECT *, bool))(*(_DWORD *)v36 + 20);
          if ( v19 == CBandWorkArea::SetOuterWorkArea )
            v20 = CBandWorkArea::SetOuterWorkArea(v36, &rcDst, v43[0]);
          else
            v20 = ((int (__thiscall *)(bool (__stdcall *)(CBandWorkArea *, RECT *, bool), CBandWorkArea *, tagRECT *, _DWORD))v19)(
                    v19,
                    v36,
                    &rcDst,
                    *(_DWORD *)v43);
          if ( (v20 || !v38) && !IsRectEmpty(&rcSrc) )
          {
            v21 = *(void (__stdcall **)(CBandWorkArea *__hidden))(*(_DWORD *)v36 + 44);
            if ( v21 == CBandWorkArea::NotifyListeners )
              CBandWorkArea::NotifyListeners(v36);
            else
              ((void (__thiscall *)(_DWORD, CBandWorkArea *))v21)(*(_DWORD *)(*(_DWORD *)v36 + 44), v36);
          }
          v22 = *(void (__stdcall **)(CBandWorkArea *__hidden, LPRECT))(*(_DWORD *)v36 + 28);
          if ( v22 == CBandWorkArea::GetInnerWorkArea )
            CBandWorkArea::GetInnerWorkArea(v36, &v46);
          else
            ((void (__thiscall *)(void (__stdcall *)(CBandWorkArea *__hidden, LPRECT), CBandWorkArea *, tagRECT *))v22)(
              v22,
              v36,
              &v46);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            bottom = v46.bottom;
            right = v46.right;
            top = v46.top;
            left = v46.left;
            v30 = rcDst.bottom;
            v29 = rcDst.right;
            v28 = rcDst.top;
            v27 = rcDst.left;
            v26 = (*(int (__thiscall **)(_DWORD, CBandWorkArea *))(*(_DWORD *)v36 + 48))(
                    *(_DWORD *)(*(_DWORD *)v36 + 48),
                    v36);
            McTemplateU0qdddddddd_EventWriteTransfer(v26, v27, v28, v29, v30, left, top, right, bottom);
          }
          Microsoft::WRL::ComPtr<IBandIDArray>::InternalRelease(&v37);
        }
        else
        {
          v35 = 0;
        }
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v36);
    }
    if ( !v35 )
      v6 = -2147024809;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      ImmersiveShell_LayoutManager_Update_Stop,
      v5,
      1,
      &rc);
  return v6;
}
