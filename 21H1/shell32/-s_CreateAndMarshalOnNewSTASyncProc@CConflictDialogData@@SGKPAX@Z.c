/*
 * XREFs of ?s_CreateAndMarshalOnNewSTASyncProc@CConflictDialogData@@SGKPAX@Z @ 0x69C368A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x698C6C61 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z @ 0x698FE7FA (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ??0CConflictDialogData@@IAE@XZ @ 0x69C2FDA4 (--0CConflictDialogData@@IAE@XZ.c)
 *     ?_InternalInitialize@CConflictDialogData@@AAEJXZ @ 0x69C34F4A (-_InternalInitialize@CConflictDialogData@@AAEJXZ.c)
 */

DWORD __stdcall CConflictDialogData::s_CreateAndMarshalOnNewSTASyncProc(int **a1)
{
  CConflictDialogData *v1; // eax
  CConflictDialogData *v2; // ebx
  int v3; // edi
  int *v4; // esi
  int v6; // [esp+14h] [ebp-1Ch] BYREF
  int v7; // [esp+18h] [ebp-18h] BYREF
  int v8[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v9; // [esp+2Ch] [ebp-4h]

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(
      80,
      (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5));
  v1 = (CConflictDialogData *)operator new(0x44u);
  v6 = (int)v1;
  if ( v1 )
    v2 = CConflictDialogData::CConflictDialogData(v1);
  else
    v2 = 0;
  if ( v2 )
  {
    v3 = CConflictDialogData::_InternalInitialize(v2);
    if ( v3 < 0 )
      goto LABEL_14;
    v8[0] = 0;
    v9 = 0;
    v3 = (**(int (__thiscall ***)(_DWORD, CConflictDialogData *, GUID *, int *))v2)(
           **(_DWORD **)v2,
           v2,
           &_GUID_caaaca0f_9b02_4565_b3c5_9b20fc4da566,
           v8);
    if ( v3 >= 0 )
    {
      v7 = 1;
      v6 = v8[0];
      v4 = *a1;
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(*a1);
      v3 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
             v4,
             (int)&_GUID_caaaca0f_9b02_4565_b3c5_9b20fc4da566,
             &v6,
             &v7);
    }
    v9 = -1;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v8);
    if ( v3 < 0 )
LABEL_14:
      (*(void (__thiscall **)(_DWORD, CConflictDialogData *))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
    else
      Microsoft::WRL::ComPtr<IUnknown>::Attach(a1 + 2, (int)v2);
  }
  else
  {
    v3 = -2147024882;
  }
  *a1[1] = v3;
  a1[1] = 0;
  *a1 = 0;
  if ( v3 < 0 && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    WPP_SF_d(
      81,
      (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      v3);
  return 0;
}
