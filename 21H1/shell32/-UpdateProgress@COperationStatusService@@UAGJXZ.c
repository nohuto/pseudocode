/*
 * XREFs of ?UpdateProgress@COperationStatusService@@UAGJXZ @ 0x69B21C60
 * Callers:
 *     ?_OnTileShown@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B282F5 (-_OnTileShown@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z.c)
 *     ?_RemoveTile@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B295EC (-_RemoveTile@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z.c)
 *     ?_UpdateTiles@COperationStatusService@@AAEXXZ @ 0x69B2C53A (-_UpdateTiles@COperationStatusService@@AAEXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@QAEXXZ @ 0x6996ACFC (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_CopySimpleArray@V?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@@@YGJABV?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@PAV0@@Z @ 0x69B1ACA2 (--$_CopySimpleArray@V-$CCoSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$.c)
 *     ?_GetTileProgressType@COperationStatusService@@AAE?AW4TBPFLAG@@W4UI_VISIBLE_STATE@@@Z @ 0x69B257F4 (-_GetTileProgressType@COperationStatusService@@AAE-AW4TBPFLAG@@W4UI_VISIBLE_STATE@@@Z.c)
 *     ?_GetWindowTitle@COperationStatusService@@AAEJW4TBPFLAG@@I_K1PAPAG@Z @ 0x69B25A40 (-_GetWindowTitle@COperationStatusService@@AAEJW4TBPFLAG@@I_K1PAPAG@Z.c)
 *     ?_MinProgressRatio@COperationStatusService@@AAE?AUUPDATE_PROGRESS_VALUES@@ABU2@0@Z @ 0x69B27329 (-_MinProgressRatio@COperationStatusService@@AAE-AUUPDATE_PROGRESS_VALUES@@ABU2@0@Z.c)
 *     ?_UpdateProgressStateAndCount@COperationStatusService@@AAEXW4TBPFLAG@@QAW42@QAI2@Z @ 0x69B2B9B8 (-_UpdateProgressStateAndCount@COperationStatusService@@AAEXW4TBPFLAG@@QAW42@QAI2@Z.c)
 *     ?_UpdateTaskbarProgress@COperationStatusService@@AAEJW4TBPFLAG@@_K1@Z @ 0x69B2C4B3 (-_UpdateTaskbarProgress@COperationStatusService@@AAEJW4TBPFLAG@@_K1@Z.c)
 */

int __userpurge COperationStatusService::UpdateProgress@<eax>(unsigned int a1@<esi>, COperationStatusService *this)
{
  int updated; // ebx
  enum TBPFLAG v3; // edi
  LPWSTR v4; // esi
  int *ItemPtr; // eax
  _DWORD *v6; // ecx
  unsigned int v7; // eax
  WCHAR *v8; // eax
  COperationStatusService *v9; // ecx
  bool v10; // zf
  unsigned int *v11; // esi
  int *v12; // esi
  int v13; // eax
  int (__thiscall *v14)(_DWORD, int *, LPWSTR *); // edi
  int v15; // eax
  COperationStatusService *v16; // ecx
  const WCHAR *v17; // esi
  HWND HWND; // eax
  signed int LastError; // eax
  bool v20; // sf
  unsigned __int64 v22; // [esp-14h] [ebp-120h]
  unsigned __int64 v23; // [esp-Ch] [ebp-118h]
  size_t v24; // [esp-4h] [ebp-110h]
  size_t v25; // [esp-4h] [ebp-110h]
  char v26[52]; // [esp+10h] [ebp-FCh] BYREF
  unsigned int v27; // [esp+44h] [ebp-C8h] BYREF
  unsigned int v28; // [esp+48h] [ebp-C4h] BYREF
  enum TBPFLAG v29; // [esp+4Ch] [ebp-C0h] BYREF
  int v30; // [esp+50h] [ebp-BCh]
  COperationStatusService *v31; // [esp+54h] [ebp-B8h]
  enum TBPFLAG v32; // [esp+58h] [ebp-B4h]
  _DWORD *v33; // [esp+5Ch] [ebp-B0h]
  WCHAR *v34; // [esp+60h] [ebp-ACh]
  enum TBPFLAG TileProgressType; // [esp+64h] [ebp-A8h]
  IUnknown *punk; // [esp+68h] [ebp-A4h]
  char v37; // [esp+6Fh] [ebp-9Dh]
  unsigned int v38[2]; // [esp+70h] [ebp-9Ch] BYREF
  char v39[8]; // [esp+78h] [ebp-94h] BYREF
  char v40[8]; // [esp+80h] [ebp-8Ch] BYREF
  char v41[8]; // [esp+88h] [ebp-84h] BYREF
  char v42[8]; // [esp+90h] [ebp-7Ch] BYREF
  char v43[8]; // [esp+98h] [ebp-74h] BYREF
  unsigned __int64 v44[6]; // [esp+A0h] [ebp-6Ch] BYREF
  unsigned int v45; // [esp+D4h] [ebp-38h] BYREF
  unsigned int v46; // [esp+D8h] [ebp-34h] BYREF
  _DWORD *v47; // [esp+DCh] [ebp-30h] BYREF
  WCHAR *v48; // [esp+E0h] [ebp-2Ch]
  int v49; // [esp+E4h] [ebp-28h]
  int v50; // [esp+E8h] [ebp-24h]
  void *ppvOut; // [esp+ECh] [ebp-20h] BYREF
  char ppwsz; // [esp+F3h] [ebp-19h] BYREF
  LPWSTR ppwsz_1[5]; // [esp+F4h] [ebp-18h] BYREF
  int v54; // [esp+108h] [ebp-4h]

  v31 = this;
  v47 = 0;
  v48 = 0;
  v49 = 0;
  v50 = 0;
  v54 = 0;
  updated = _CopySimpleArray<CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>>(
              (void **)&v47,
              (_DWORD *)this + 13,
              a1);
  if ( updated >= 0 )
  {
    v3 = TBPF_NOPROGRESS;
    LODWORD(v24) = 48;
    v32 = TBPF_NOPROGRESS;
    v29 = TBPF_NOPROGRESS;
    memset(v44, 0, v24);
    TileProgressType = TBPF_NOPROGRESS;
    v4 = 0;
    v27 = 0;
    v37 = 0;
    punk = 0;
    v28 = 0;
    ppwsz_1[0] = 0;
    ItemPtr = (int *)g_pfn_DSA_GetItemPtr(*((HDSA *)v31 + 21), 0);
    if ( ItemPtr )
      v30 = *ItemPtr;
    else
      v30 = -1;
    v6 = v47;
    v7 = 0;
    v34 = 0;
    v33 = v47;
    if ( v48 )
    {
      while ( 1 )
      {
        if ( updated < 0 )
          goto LABEL_64;
        ppwsz = 0;
        punk = (IUnknown *)v6[v7];
        updated = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, unsigned int *))punk->__vftable[5].QueryInterface)(
                    punk->__vftable[5].QueryInterface,
                    punk,
                    &v46);
        if ( updated >= 0 )
        {
          updated = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, char *))punk->__vftable[8].Release)(
                      punk->__vftable[8].Release,
                      punk,
                      &ppwsz);
          if ( updated >= 0 )
          {
            if ( ppwsz )
              break;
          }
        }
LABEL_36:
        v6 = v33;
        v7 = (unsigned int)v34 + 1;
        v34 = (WCHAR *)v7;
        if ( v7 >= (unsigned int)v48 )
        {
          v4 = ppwsz_1[0];
          punk = (IUnknown *)v28;
          TileProgressType = v27;
          goto LABEL_38;
        }
      }
      if ( v37 )
      {
        v8 = v48;
        if ( ppwsz_1[0] >= v48 )
        {
LABEL_15:
          ppvOut = 0;
          LOBYTE(v54) = 1;
          updated = IUnknown_QueryService(
                      punk,
                      (const GUID *const)&SID_SOperationDataProvider,
                      &_GUID_f2a2fd13_5792_4143_9f56_38f51e2906ff,
                      &ppvOut);
          if ( updated < 0 )
            goto LABEL_35;
          LODWORD(v25) = 48;
          memset(v38, 0, v25);
          TileProgressType = COperationStatusService::_GetTileProgressType(v46);
          updated = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, char *, char *, char *, char *, char *))(*(_DWORD *)ppvOut + 24))(
                      *(_DWORD *)(*(_DWORD *)ppvOut + 24),
                      ppvOut,
                      v38,
                      v39,
                      v40,
                      v41,
                      v42,
                      v43);
          if ( updated < 0 )
            goto LABEL_35;
          switch ( TileProgressType )
          {
            case TBPF_INDETERMINATE:
              if ( v3 != TBPF_NORMAL )
                goto LABEL_34;
              break;
            case TBPF_NORMAL:
              if ( v3 != TBPF_NORMAL )
              {
                v10 = v3 == TBPF_ERROR;
LABEL_24:
                if ( !v10 )
                {
LABEL_25:
                  v11 = v38;
LABEL_33:
                  qmemcpy(v44, v11, sizeof(v44));
                  v9 = 0;
                }
LABEL_34:
                COperationStatusService::_UpdateProgressStateAndCount(v9, TileProgressType, &v29, &v28, &v27);
                v3 = v29;
                v32 = v29;
                goto LABEL_35;
              }
              break;
            case TBPF_ERROR:
              updated = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, unsigned int *))punk->__vftable[3].QueryInterface)(
                          punk->__vftable[3].QueryInterface,
                          punk,
                          &v45);
              if ( updated < 0 )
              {
LABEL_35:
                LOBYTE(v54) = 0;
                ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvOut);
                goto LABEL_36;
              }
              if ( v45 == v30 )
                goto LABEL_25;
              goto LABEL_34;
            case TBPF_PAUSED:
              if ( v3 != TBPF_PAUSED )
              {
                if ( v3 == TBPF_ERROR )
                  goto LABEL_34;
                v10 = v3 == TBPF_NORMAL;
                goto LABEL_24;
              }
              break;
            default:
              goto LABEL_34;
          }
          v11 = (unsigned int *)COperationStatusService::_MinProgressRatio(v26, v38, v44);
          goto LABEL_33;
        }
      }
      else
      {
        v8 = v34;
        v37 = 1;
      }
      ppwsz_1[0] = v8;
      goto LABEL_15;
    }
LABEL_38:
    if ( updated >= 0 )
    {
      updated = COperationStatusService::_UpdateTaskbarProgress(
                  (COperationStatusService *)((char *)v31 - 28),
                  v3,
                  v44[0],
                  v44[1]);
      if ( updated >= 0 )
      {
        if ( v37 )
        {
          ppwsz_1[0] = 0;
          LOBYTE(v54) = 2;
          if ( v4 < v48 )
          {
            _mm_lfence();
            v12 = (int *)v33[(_DWORD)v4];
            v13 = *v12;
            if ( v3 == TBPF_ERROR )
              v14 = *(int (__thiscall **)(_DWORD, int *, LPWSTR *))(v13 + 100);
            else
              v14 = *(int (__thiscall **)(_DWORD, int *, LPWSTR *))(v13 + 96);
            CoTaskMemFree(0);
            v15 = v14(v14, v12, ppwsz_1);
            v3 = v32;
            updated = v15;
          }
          if ( updated >= 0 && ppwsz_1[0] )
            goto LABEL_55;
          if ( TileProgressType )
          {
            switch ( v3 )
            {
              case TBPF_INDETERMINATE:
LABEL_53:
                punk = (IUnknown *)TileProgressType;
                break;
              case TBPF_NORMAL:
                punk = (IUnknown *)((char *)punk + TileProgressType);
                break;
              case TBPF_PAUSED:
                v3 = TBPF_INDETERMINATE;
                goto LABEL_53;
            }
          }
          CoTaskMemFree(ppwsz_1[0]);
          updated = COperationStatusService::_GetWindowTitle(v16, v3, (unsigned int)punk, v22, v23, ppwsz_1);
LABEL_55:
          if ( updated >= 0 )
          {
            v17 = ppwsz_1[0];
            HWND = DirectUI::NativeHWNDHost::GetHWND((COperationStatusService *)((char *)v31 - 28));
            if ( SetWindowTextW(HWND, v17) )
            {
              updated = 0;
            }
            else
            {
              LastError = GetLastError();
              updated = LastError;
              v20 = LastError < 0;
              if ( LastError > 0 )
              {
                updated = (unsigned __int16)LastError | 0x80070000;
                v20 = 1;
              }
              if ( !v20 )
                updated = -2147467259;
            }
          }
          LOBYTE(v54) = 3;
          CoTaskMemFree(ppwsz_1[0]);
        }
      }
    }
  }
LABEL_64:
  v54 = 4;
  CTSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IOperationStatusTilePriv>>>::RemoveAll((void **)&v47);
  return updated;
}
