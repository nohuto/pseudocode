/*
 * XREFs of ?_UpdateTiles@COperationStatusService@@AAEXXZ @ 0x69B2C53A
 * Callers:
 *     ?_OnLifetimeGuardedMessage@COperationStatusService@@AAEJIIJPAJ@Z @ 0x69B279A0 (-_OnLifetimeGuardedMessage@COperationStatusService@@AAEJIIJPAJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@QAEXXZ @ 0x6996ACFC (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_CopySimpleArray@V?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@@@YGJABV?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@PAV0@@Z @ 0x69B1ACA2 (--$_CopySimpleArray@V-$CCoSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$.c)
 *     ?UpdateProgress@COperationStatusService@@UAGJXZ @ 0x69B21C60 (-UpdateProgress@COperationStatusService@@UAGJXZ.c)
 *     ?_KillTimerIfNeeded@COperationStatusServiceTimer@@AAEJXZ @ 0x69B272C1 (-_KillTimerIfNeeded@COperationStatusServiceTimer@@AAEJXZ.c)
 *     ?_SetTimerIfNeeded@COperationStatusServiceTimer@@AAEJW4SetTimerOptions@1@@Z @ 0x69B2AC20 (-_SetTimerIfNeeded@COperationStatusServiceTimer@@AAEJW4SetTimerOptions@1@@Z.c)
 */

void __usercall COperationStatusService::_UpdateTiles(COperationStatusService *this@<ecx>, unsigned int a2@<esi>)
{
  COperationStatusService *v2; // ebx
  char v3; // al
  unsigned int v4; // edi
  _DWORD **v5; // ebx
  void (__thiscall *v6)(_DWORD, _DWORD *, unsigned int *); // ecx
  void (__thiscall *v7)(_DWORD, _DWORD *, char *); // ecx
  void (__cdecl *v8)(HWND, UINT, UINT_PTR, DWORD); // [esp+0h] [ebp-38h]
  _DWORD **v10; // [esp+14h] [ebp-24h] BYREF
  unsigned int v11; // [esp+18h] [ebp-20h]
  int v12; // [esp+1Ch] [ebp-1Ch]
  int v13; // [esp+20h] [ebp-18h]
  unsigned int v14[3]; // [esp+26h] [ebp-12h] BYREF
  int v15; // [esp+34h] [ebp-4h]

  v2 = this;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v15 = 0;
  if ( _CopySimpleArray<CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>>(
         (void **)&v10,
         (_DWORD *)this + 20,
         a2) >= 0 )
  {
    v3 = 0;
    LOWORD(v14[0]) = 0;
    v4 = 0;
    if ( v11 )
    {
      v5 = v10;
      do
      {
        (*(void (__thiscall **)(_DWORD, _DWORD *))(*v5[v4] + 56))(*(_DWORD *)(*v5[v4] + 56), v5[v4]);
        (*(void (__thiscall **)(_DWORD, _DWORD *))(*v5[v4] + 124))(*(_DWORD *)(*v5[v4] + 124), v5[v4]);
        if ( !LOBYTE(v14[0]) )
        {
          v6 = *(void (__thiscall **)(_DWORD, _DWORD *, unsigned int *))(*v5[v4] + 128);
          v6(v6, v5[v4], v14);
        }
        v3 = BYTE1(v14[0]);
        if ( !BYTE1(v14[0]) )
        {
          v7 = *(void (__thiscall **)(_DWORD, _DWORD *, char *))(*v5[v4] + 64);
          v7(v7, v5[v4], (char *)v14 + 1);
          v3 = BYTE1(v14[0]);
        }
        ++v4;
      }
      while ( v4 < v11 );
      v2 = this;
    }
    a2 = *((_DWORD *)v2 + 35);
    if ( v3 )
    {
      if ( LOBYTE(v14[0]) )
      {
        *(_BYTE *)(a2 + 10) = 1;
        if ( *(_DWORD *)(a2 + 4) != 66 || *(_BYTE *)(a2 + 8) )
        {
          if ( (unsigned int)SetTimer((HWND)*(_DWORD *)a2, 0x4200000064uLL, 0, v8) )
          {
            *(_DWORD *)(a2 + 4) = 66;
            *(_BYTE *)(a2 + 8) = 0;
          }
          else
          {
            GetLastError();
          }
        }
      }
      else
      {
        *(_BYTE *)(a2 + 10) = 0;
        COperationStatusServiceTimer::_SetTimerIfNeeded((_DWORD *)a2, *(_BYTE *)(a2 + 9) != 0);
      }
    }
    else
    {
      COperationStatusServiceTimer::_KillTimerIfNeeded(*((COperationStatusServiceTimer **)v2 + 35));
    }
  }
  COperationStatusService::UpdateProgress(a2, (COperationStatusService *)((char *)v2 + 28));
  v15 = 1;
  CTSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IOperationStatusTilePriv>>>::RemoveAll((void **)&v10);
}
