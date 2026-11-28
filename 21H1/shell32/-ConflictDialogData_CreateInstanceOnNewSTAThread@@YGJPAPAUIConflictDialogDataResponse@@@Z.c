/*
 * XREFs of ?ConflictDialogData_CreateInstanceOnNewSTAThread@@YGJPAPAUIConflictDialogDataResponse@@@Z @ 0x69C30516
 * Callers:
 *     ?ShowIndividualConflictsDialog@@YG?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PAUHWND__@@W4OPERATION_TYPE@@PAUIShellItem@@2PAUIConflictInterrupt@@PAVCollectedConflictTelemetry@@PAPAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@@Z @ 0x69C334F1 (-ShowIndividualConflictsDialog@@YG-AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PAUHWND__@@W4OPERATION_.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x698C6D13 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 */

int __thiscall ConflictDialogData_CreateInstanceOnNewSTAThread(void **this)
{
  int *v2; // eax
  int *v3; // esi
  signed int v4; // edi
  _UNKNOWN **v5; // eax
  signed int LastError; // eax
  bool v8; // sf
  int v9; // [esp+14h] [ebp-18h] BYREF
  int v10[4]; // [esp+18h] [ebp-14h] BYREF
  int v11; // [esp+28h] [ebp-4h]

  *this = 0;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(
      77,
      (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5));
  v10[0] = 0;
  v11 = 0;
  v9 = -2147467259;
  v2 = (int *)operator new(0xCu);
  v3 = v2;
  if ( v2 )
  {
    *v2 = 0;
    v2[1] = 0;
    v2[2] = 0;
  }
  else
  {
    v3 = 0;
  }
  LOBYTE(v11) = 1;
  if ( v3 )
  {
    v3[1] = (int)&v9;
    *v3 = (int)v10;
    if ( SHCreateThread(
           CConflictDialogData::s_DialogDataWorkerProc,
           v3,
           0x78u,
           CConflictDialogData::s_CreateAndMarshalOnNewSTASyncProc) )
    {
      v3 = 0;
      v4 = v9;
      if ( v9 < 0 )
        goto LABEL_9;
      *this = 0;
      v4 = -2147467259;
      if ( v10[0] )
        v4 = CMarshaledInterface::_Unmarshal(
               (CMarshaledInterface *)v10,
               &_GUID_caaaca0f_9b02_4565_b3c5_9b20fc4da566,
               this,
               1);
    }
    else
    {
      LastError = GetLastError();
      v4 = LastError;
      v8 = LastError < 0;
      if ( LastError > 0 )
      {
        v4 = (unsigned __int16)LastError | 0x80070000;
        v8 = 1;
      }
      if ( !v8 )
        v4 = -2147467259;
      v5 = (_UNKNOWN **)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      {
LABEL_28:
        if ( v4 >= 0 )
          goto LABEL_13;
        goto LABEL_10;
      }
      WPP_SF_d(
        78,
        (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        v4);
    }
    v5 = (_UNKNOWN **)WPP_GLOBAL_Control;
    goto LABEL_28;
  }
  v4 = -2147024882;
LABEL_9:
  v5 = (_UNKNOWN **)WPP_GLOBAL_Control;
LABEL_10:
  if ( v5 != &WPP_GLOBAL_Control && ((_BYTE)v5[7] & 2) != 0 )
    WPP_SF_d(79, (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids, (int)v5[4], (int)v5[5], v4);
LABEL_13:
  if ( v3 )
  {
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v3 + 2);
    operator delete(v3);
  }
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v10);
  return v4;
}
