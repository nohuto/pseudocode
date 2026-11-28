/*
 * XREFs of ?_AnimateTiles@COperationStatusService@@AAEXXZ @ 0x69B22450
 * Callers:
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_bfb7ec3ce4024ad2f6ce6899541daa5a___::DoInvoke @ 0x69B1CEB0 (DirectUI--SimpleTimer--InvokeHelper__lambda_bfb7ec3ce4024ad2f6ce6899541daa5a___--DoInvoke.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@QAEXXZ @ 0x6996ACFC (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 *     ??$_CopySimpleArray@V?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@@@YGJABV?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@PAV0@@Z @ 0x69B1ACA2 (--$_CopySimpleArray@V-$CCoSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$.c)
 *     ??$element_cast@VScrollViewer@DirectUI@@@@YGPAVScrollViewer@DirectUI@@PAVElement@1@@Z @ 0x69B1AD6D (--$element_cast@VScrollViewer@DirectUI@@@@YGPAVScrollViewer@DirectUI@@PAVElement@1@@Z.c)
 *     ??0CScrollBarFlickerRemover@@QAE@PAVScrollViewer@DirectUI@@@Z @ 0x69B1B5C3 (--0CScrollBarFlickerRemover@@QAE@PAVScrollViewer@DirectUI@@@Z.c)
 *     ?Release@COperationStatusService@@UAGKXZ @ 0x69B21080 (-Release@COperationStatusService@@UAGKXZ.c)
 *     ?Stop@SimpleTimer@DirectUI@@QAE_NXZ @ 0x69B21906 (-Stop@SimpleTimer@DirectUI@@QAE_NXZ.c)
 *     ?_EnsureConsistentDisplayMode@COperationStatusService@@AAEXXZ @ 0x69B247F9 (-_EnsureConsistentDisplayMode@COperationStatusService@@AAEXXZ.c)
 *     ?_OnTileSizeChange@COperationStatusService@@AAEXXZ @ 0x69B28447 (-_OnTileSizeChange@COperationStatusService@@AAEXXZ.c)
 *     ?_ScrollWindowToTile@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B29A7B (-_ScrollWindowToTile@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z.c)
 */

void __thiscall COperationStatusService::_AnimateTiles(COperationStatusService *this)
{
  COperationStatusService *v1; // edi
  DirectUI::Element *v2; // esi
  char v3; // bh
  char v4; // bl
  unsigned __int16 v5; // ax
  struct DirectUI::ScrollViewer *v6; // eax
  ULONGLONG TickCount64; // rax
  unsigned int v8; // ecx
  DirectUI::Element *v9; // esi
  unsigned __int16 v10; // ax
  unsigned int i; // edi
  DirectUI::BaseScrollViewer *v12; // esi
  ULONGLONG v13; // rax
  DirectUI::SimpleTimer *v14; // ecx
  struct IOperationStatusTilePriv *v15; // [esp-4h] [ebp-58h]
  struct IOperationStatusTilePriv *v16; // [esp-4h] [ebp-58h]
  ULONGLONG v18; // [esp+14h] [ebp-40h]
  DirectUI::BaseScrollViewer *v19; // [esp+1Ch] [ebp-38h] BYREF
  struct DirectUI::Element *Descendent; // [esp+20h] [ebp-34h]
  _DWORD **v21; // [esp+24h] [ebp-30h] BYREF
  unsigned int v22; // [esp+28h] [ebp-2Ch]
  int v23; // [esp+2Ch] [ebp-28h]
  int v24; // [esp+30h] [ebp-24h]
  DirectUI::Element *v25; // [esp+34h] [ebp-20h]
  unsigned int v26; // [esp+38h] [ebp-1Ch] BYREF
  DirectUI::Element *v27; // [esp+3Ch] [ebp-18h]
  unsigned int v28[4]; // [esp+40h] [ebp-14h] BYREF
  int v29; // [esp+50h] [ebp-4h]

  v1 = this;
  _InterlockedIncrement((volatile signed __int32 *)this + 19);
  v2 = (DirectUI::Element *)*((_DWORD *)this + 32);
  v3 = 0;
  v4 = 0;
  *((_BYTE *)this + 200) = 0;
  v5 = StrToID(L"eltScroll");
  Descendent = DirectUI::Element::FindDescendent(v2, v5);
  v6 = (struct DirectUI::ScrollViewer *)element_cast<DirectUI::ScrollViewer>(Descendent);
  CScrollBarFlickerRemover::CScrollBarFlickerRemover((CScrollBarFlickerRemover *)&v19, v6);
  v29 = 1;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  if ( _CopySimpleArray<CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>>(
         (void **)&v21,
         (_DWORD *)v1 + 20,
         (unsigned int)v2) >= 0 )
  {
    TickCount64 = GetTickCount64();
    v18 = TickCount64;
    if ( *((_QWORD *)v1 + 26) && (v8 = TickCount64 - *((_DWORD *)v1 + 52), v8 <= 8) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0q_EtwEventWriteTransfer(
          v8,
          (const EVENT_DESCRIPTOR *)OperationManager_TileAnimation_Frame_Skipped_Info,
          TickCount64 - *((_BYTE *)v1 + 208));
      v3 = 1;
    }
    else
    {
      v9 = (DirectUI::Element *)*((_DWORD *)v1 + 32);
      v10 = StrToID(L"eltFooterArea");
      v25 = DirectUI::Element::FindDescendent(v9, v10);
      v26 = 0;
      DirectUI::Element::StartDefer(v25, &v26);
      LOBYTE(v29) = 2;
      v27 = Descendent;
      v28[0] = 0;
      DirectUI::Element::StartDefer(Descendent, v28);
      LOBYTE(v29) = 3;
      Descendent = 0;
      if ( v22 )
      {
        for ( i = 0; i < v22; ++i )
        {
          if ( (*(int (__thiscall **)(_DWORD, _DWORD *, _DWORD, _DWORD))(*v21[i] + 132))(
                 *(_DWORD *)(*v21[i] + 132),
                 v21[i],
                 v18,
                 HIDWORD(v18)) >= 0 )
            v4 = 1;
        }
        v1 = this;
      }
      LOBYTE(v29) = 4;
      if ( v28[0] )
      {
        DirectUI::Element::EndDefer(v27, v28[0]);
        v28[0] = 0;
      }
      LOBYTE(v29) = 5;
      if ( v26 )
      {
        DirectUI::Element::EndDefer(v25, v26);
        v26 = 0;
      }
      LOBYTE(v29) = 1;
      if ( v4 )
        COperationStatusService::_EnsureConsistentDisplayMode(v1);
    }
  }
  *((_BYTE *)v1 + 200) = 1;
  if ( v4 )
    COperationStatusService::_OnTileSizeChange(v1);
  v12 = v19;
  if ( v19 )
  {
    DirectUI::BaseScrollViewer::SetYBarVisibility(v19, 0);
    v12 = 0;
    v19 = 0;
  }
  if ( !v3 )
  {
    if ( v4 )
    {
      v13 = GetTickCount64();
      v15 = (struct IOperationStatusTilePriv *)*((_DWORD *)v1 + 55);
      *((_QWORD *)v1 + 26) = v13;
      COperationStatusService::_ScrollWindowToTile(v1, v15);
    }
    else
    {
      v16 = (struct IOperationStatusTilePriv *)*((_DWORD *)v1 + 55);
      *((_DWORD *)v1 + 52) = 0;
      *((_DWORD *)v1 + 53) = 0;
      COperationStatusService::_ScrollWindowToTile(v1, v16);
      *((_DWORD *)v1 + 55) = 0;
      v14 = (DirectUI::SimpleTimer *)*((_DWORD *)v1 + 54);
      if ( v14 )
        DirectUI::SimpleTimer::Stop(v14);
    }
  }
  COperationStatusService::Release((COperationStatusService *)((char *)v1 + 24));
  LOBYTE(v29) = 6;
  CTSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IOperationStatusTilePriv>>>::RemoveAll((void **)&v21);
  v29 = 7;
  if ( v12 )
    DirectUI::BaseScrollViewer::SetYBarVisibility(v12, 0);
}
