/*
 * XREFs of ?UserPresenceCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x140089C70
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14006A89C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006A8C8 (WPP_SF_D.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$00@@U3@U1@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$00@@534@Z @ 0x140086C00 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapperByVal@$00@@U3@U1@.c)
 *     WPP_SF_I @ 0x14008A758 (WPP_SF_I.c)
 */

void __fastcall CUser::UserPresenceCallback(PTP_CALLBACK_INSTANCE a1, RTL_SRWLOCK *a2, PTP_TIMER a3)
{
  int LastError; // ebx
  ULONGLONG v4; // r13
  char *Ptr; // rsi
  int Ptr_high; // r12d
  unsigned __int64 v8; // r14
  ULONGLONG TickCount64; // r15
  __int64 v10; // r9
  CMachine *v11; // rcx
  unsigned __int16 v12; // dx
  int v13; // r12d
  unsigned __int64 v14; // r15
  unsigned __int64 v15; // r8
  int v16; // eax
  int v17; // edx
  bool v18; // cf
  unsigned __int64 v19; // rcx
  _TP_TIMER *v20; // rcx
  int v21; // [rsp+60h] [rbp-29h] BYREF
  unsigned __int64 v22; // [rsp+68h] [rbp-21h] BYREF
  tagLASTINPUTINFO plii; // [rsp+70h] [rbp-19h] BYREF
  LARGE_INTEGER DueTime; // [rsp+78h] [rbp-11h] BYREF
  ULONG ChangeStamp; // [rsp+80h] [rbp-9h] BYREF
  char *v26; // [rsp+88h] [rbp-1h] BYREF
  ULONGLONG v27; // [rsp+90h] [rbp+7h] BYREF
  unsigned __int64 v28; // [rsp+98h] [rbp+Fh] BYREF
  __int64 v29; // [rsp+A0h] [rbp+17h] BYREF
  PSRWLOCK SRWLock; // [rsp+A8h] [rbp+1Fh]
  char v31; // [rsp+F8h] [rbp+6Fh] BYREF
  char v32; // [rsp+108h] [rbp+7Fh] BYREF

  DueTime.QuadPart = 0LL;
  LastError = 0;
  plii = 0LL;
  v4 = 0LL;
  v32 = 0;
  v31 = 0;
  SRWLock = a2 + 66;
  AcquireSRWLockExclusive(a2 + 66);
  if ( HIDWORD(a2[67].Ptr) != 2 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xB8u, (__int64)&WPP_930a1a87d3253b161dbe0b18356a0cca_Traceguids);
    }
    goto LABEL_19;
  }
  Ptr = (char *)a2[69].Ptr;
  Ptr_high = HIDWORD(a2[70].Ptr);
  v21 = LODWORD(a2[70].Ptr) + 1;
  LODWORD(a2[70].Ptr) = v21;
  v22 = (unsigned __int64)a2[68].Ptr;
  v8 = v22;
  plii.cbSize = 8;
  TickCount64 = GetTickCount64();
  if ( !GetLastInputInfo(&plii) )
  {
    if ( (int)GetLastError() > 0 )
      LastError = (unsigned __int16)GetLastError() | 0xC0070000;
    else
      LastError = GetLastError();
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_15;
    }
    v12 = 185;
    goto LABEL_14;
  }
  v4 = TickCount64 - plii.dwTime;
  v15 = v22;
  if ( v4 < v22 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_I(*((_QWORD *)WPP_GLOBAL_Control + 2), 186LL);
      v15 = v22;
    }
    LODWORD(a2[70].Ptr) = 0;
    v8 = v15 - v4;
    v32 = 1;
    v13 = 0;
    Ptr = (char *)(TickCount64 + v15 - v4);
    v14 = v22;
    a2[69].Ptr = Ptr;
    goto LABEL_52;
  }
  if ( Ptr_high && TickCount64 < (unsigned __int64)Ptr )
  {
    v13 = v21;
    v14 = v22;
LABEL_52:
    v20 = (_TP_TIMER *)a2[72].Ptr;
    if ( v20 )
    {
      DueTime.QuadPart = -10000LL * v8;
      TpSetTimer(v20, &DueTime, 0, 0);
    }
    goto LABEL_16;
  }
  LastError = RtlQueryWnfStateData(&ChangeStamp, WNF_NASV_USER_PRESENT, UserPresenceWNFCallback, a2, 0LL);
  if ( LastError >= 0 )
  {
    v16 = NaDynamicLockForceEvaluate();
    v31 = 1;
    if ( v16 < 0 )
    {
      v10 = 536805376LL;
      v17 = v16;
      if ( (v16 & 0x1FFF0000) == 0x70000 )
        v17 = (unsigned __int16)v16;
      if ( v17 > 0 )
      {
        LastError = (unsigned __int16)v16 | 0xC0070000;
      }
      else
      {
        LastError = v16;
        if ( (v16 & 0x1FFF0000) == 0x70000 )
          LastError = (unsigned __int16)v16;
      }
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xBCu,
          (__int64)&WPP_930a1a87d3253b161dbe0b18356a0cca_Traceguids,
          LastError);
      }
    }
    v13 = v21;
    v18 = TickCount64 < (unsigned __int64)Ptr;
    v14 = v22;
    if ( !v18 )
    {
      v19 = v22 * (unsigned int)(v21 + 1);
      if ( v19 > 0xDBBA0 )
        v19 = 900000LL;
      Ptr = (char *)a2[69].Ptr + v19;
      a2[69].Ptr = Ptr;
    }
    goto LABEL_52;
  }
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
    || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
  {
    goto LABEL_15;
  }
  v12 = 187;
LABEL_14:
  WPP_SF_D(*((_QWORD *)v11 + 2), v12, (__int64)&WPP_930a1a87d3253b161dbe0b18356a0cca_Traceguids, LastError);
LABEL_15:
  v13 = v21;
  v14 = v22;
LABEL_16:
  if ( Block && (unsigned int)dword_1400CB788 > 4 )
  {
    v21 = LastError;
    v26 = Ptr;
    v27 = v4;
    LODWORD(v22) = v13;
    v28 = v14;
    v29 = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1400CB788,
      byte_1400B3560,
      (const GUID *)((char *)Block + 8),
      v10,
      (__int64)&v29,
      (__int64)&v28,
      (__int64)&v22,
      (__int64)&v27,
      (__int64)&v32,
      (__int64)&v31,
      (__int64)&v26,
      (__int64)&v21);
  }
LABEL_19:
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
}
