/*
 * XREFs of ?_RemoveStatusTile@COperationStatusService@@AAEJK@Z @ 0x69B294CC
 * Callers:
 *     ?_RemoveTile@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B295EC (-_RemoveTile@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@@@@@QAEJI@Z @ 0x699452C8 (-RemoveAt@-$CTSimpleArray@V-$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@$0PPPPPPP.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QAE@ABV01@@Z @ 0x69ABF94E (--0-$CComPtr@UIContextMenu@@@ATL@@QAE@ABV01@@Z.c)
 *     ?_AddTileForPendingRemoval@COperationStatusService@@AAEJPAUIOperationStatusTilePriv@@@Z @ 0x69B221FA (-_AddTileForPendingRemoval@COperationStatusService@@AAEJPAUIOperationStatusTilePriv@@@Z.c)
 *     ?_KillTimerIfNeeded@COperationStatusServiceTimer@@AAEJXZ @ 0x69B272C1 (-_KillTimerIfNeeded@COperationStatusServiceTimer@@AAEJXZ.c)
 */

int __thiscall COperationStatusService::_RemoveStatusTile(COperationStatusService *this, unsigned int a2)
{
  unsigned int v3; // eax
  unsigned int v4; // edx
  int v5; // edi
  unsigned int v6; // ecx
  unsigned int v7; // eax
  struct IOperationStatusTilePriv *v8; // esi
  HWND HWND; // eax
  LPARAM v11; // [esp+0h] [ebp-30h]
  unsigned int v12; // [esp+10h] [ebp-20h]
  struct IOperationStatusTilePriv *v13; // [esp+14h] [ebp-1Ch] BYREF
  char v14; // [esp+1Bh] [ebp-15h]
  unsigned int v15[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v16; // [esp+2Ch] [ebp-4h]

  v3 = *((_DWORD *)this + 21);
  v14 = 0;
  v4 = 0;
  v12 = 0;
  v5 = v3 != 0 ? 0 : -2147467259;
  if ( !v3 )
    goto LABEL_15;
  v6 = v3;
  do
  {
    v7 = v6;
    if ( v14 || v5 < 0 )
      break;
    ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((int *)&v13, (int *)(*((_DWORD *)this + 20) + 4 * v4));
    v16 = 0;
    v8 = v13;
    v5 = (*(int (__thiscall **)(_DWORD, struct IOperationStatusTilePriv *, unsigned int *))(*(_DWORD *)v13 + 36))(
           *(_DWORD *)(*(_DWORD *)v13 + 36),
           v13,
           v15);
    if ( v5 >= 0 && v15[0] == a2 )
    {
      CTSimpleArray<ATL::CComPtr<FileSystemInterruptSource::CSuspendedChild>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<FileSystemInterruptSource::CSuspendedChild>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<FileSystemInterruptSource::CSuspendedChild>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<FileSystemInterruptSource::CSuspendedChild>>>::RemoveAt(
        (_DWORD *)this + 20,
        (int)this,
        v12);
      if ( COperationStatusService::_AddTileForPendingRemoval(this, v8) >= 0 )
      {
        HWND = DirectUI::NativeHWNDHost::GetHWND(this);
        PostMessageW(HWND, 0x8001u, 0LL, v11);
      }
      else
      {
        v13 = 0;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_(
            10,
            (int)WPP_9719c6d9271a36072dc875e5e0c57c8a_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 4),
            *((_DWORD *)WPP_GLOBAL_Control + 5));
      }
      v14 = 1;
    }
    v16 = -1;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v13);
    v7 = *((_DWORD *)this + 21);
    v4 = v12 + 1;
    v12 = v4;
    v6 = v7;
  }
  while ( v4 < v7 );
  if ( !v7 )
  {
LABEL_15:
    COperationStatusServiceTimer::_KillTimerIfNeeded(*((COperationStatusServiceTimer **)this + 35));
    *((_DWORD *)this + 30) = 1;
  }
  return v5;
}
