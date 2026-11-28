/*
 * XREFs of ?GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z @ 0x180209EBC
 * Callers:
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x180205368 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 * Callees:
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x1800863A0 (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086528 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008659C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x180089454 (--1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ??1?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ @ 0x1800898A4 (--1-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ.c)
 *     ??4LICENSING_STATUS_INFO@CNameValuePairs@@QEAAAEAU01@AEBU01@@Z @ 0x180205744 (--4LICENSING_STATUS_INFO@CNameValuePairs@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?Swap@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAXPEAV1@@Z @ 0x180205E24 (-Swap@-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAXPEAV1@@Z.c)
 *     ?Append@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJAEBW4tagACTIVATION_CHANNEL@@@Z @ 0x18020A164 (-Append@-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJAEBW4t.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CNameValuePairs::GetLicensingStatusInfo(
        CNameValuePairs *this,
        struct CNameValuePairs::LICENSING_STATUS_INFO *a2)
{
  int v4; // esi
  int v5; // eax
  int v6; // ebx
  _DWORD *v7; // rsi
  int v8; // ecx
  unsigned int v9; // ebx
  int v10; // eax
  _DWORD *v11; // rsi
  unsigned int v12; // ebx
  int v13; // eax
  _DWORD *v14; // rsi
  unsigned int v15; // ebx
  int v16; // eax
  _DWORD *v17; // rsi
  unsigned int v18; // ebx
  int Internal; // eax
  _DWORD *v20; // rsi
  unsigned int v21; // ebx
  int v22; // eax
  _DWORD *v23; // rsi
  unsigned int v24; // ebx
  int v25; // eax
  _QWORD v27[3]; // [rsp+30h] [rbp-31h] BYREF
  int v28; // [rsp+48h] [rbp-19h] BYREF
  __int64 v29; // [rsp+50h] [rbp-11h] BYREF
  __int128 v30; // [rsp+58h] [rbp-9h] BYREF
  __int128 v31; // [rsp+68h] [rbp+7h] BYREF
  __int64 v32; // [rsp+78h] [rbp+17h] BYREF
  int v33; // [rsp+80h] [rbp+1Fh]
  int v34; // [rsp+84h] [rbp+23h]
  int v35; // [rsp+88h] [rbp+27h]
  int v36; // [rsp+8Ch] [rbp+2Bh]
  _QWORD v37[2]; // [rsp+90h] [rbp+2Fh] BYREF
  int v38; // [rsp+A0h] [rbp+3Fh]

  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v37[0] = 0LL;
  v37[1] = 0LL;
  v27[0] = 0LL;
  v27[1] = 0LL;
  v4 = 0;
  if ( *((int *)this + 27) <= 0 )
  {
LABEL_4:
    v7 = (_DWORD *)*((_QWORD *)this + 5);
    if ( v7 )
    {
      v9 = *(v7 - 1);
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
      v10 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v7, v9, &v30);
      v6 = v10;
      if ( v10 < 0 )
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v10);
    }
    else
    {
      v6 = 0;
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
    if ( v6 >= 0 )
    {
      v11 = (_DWORD *)*((_QWORD *)this + 3);
      if ( v11 )
      {
        v12 = *(v11 - 1);
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
        v13 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v11, v12, &v29);
        v6 = v13;
        if ( v13 < 0 )
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v13);
      }
      else
      {
        v6 = 0;
        v29 = 0LL;
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
      if ( v6 >= 0 )
      {
        v14 = (_DWORD *)*((_QWORD *)this + 9);
        if ( v14 )
        {
          v15 = *(v14 - 1);
          CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
          v16 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v14, v15, &v31);
          v6 = v16;
          if ( v16 < 0 )
            CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v16);
        }
        else
        {
          v6 = 0;
          *(_QWORD *)&v31 = 0LL;
        }
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
        if ( v6 >= 0 )
        {
          v17 = (_DWORD *)*((_QWORD *)this + 10);
          if ( v17 )
          {
            v18 = *(v17 - 1);
            CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
            Internal = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(
                         v17,
                         v18,
                         (_QWORD *)&v31 + 1);
            v6 = Internal;
            if ( Internal < 0 )
              CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(Internal);
          }
          else
          {
            v6 = 0;
            *((_QWORD *)&v31 + 1) = 0LL;
          }
          CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
          if ( v6 >= 0 )
          {
            v20 = (_DWORD *)*((_QWORD *)this + 11);
            if ( v20 )
            {
              v21 = *(v20 - 1);
              CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
              v22 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v20, v21, &v32);
              v6 = v22;
              if ( v22 < 0 )
                CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v22);
            }
            else
            {
              v6 = 0;
              v32 = 0LL;
            }
            CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
            if ( v6 >= 0 )
            {
              v23 = (_DWORD *)*((_QWORD *)this + 7);
              if ( v23 )
              {
                v24 = *(v23 - 1);
                CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
                v25 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(
                        v23,
                        v24,
                        (_QWORD *)&v30 + 1);
                v6 = v25;
                if ( v25 < 0 )
                  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v25);
              }
              else
              {
                v6 = 0;
                *((_QWORD *)&v30 + 1) = 0LL;
              }
              CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
              if ( v6 >= 0 )
              {
                v34 = *((_DWORD *)this + 16);
                v28 = *((_DWORD *)this + 8);
                v35 = *((_DWORD *)this + 13);
                v36 = *((_DWORD *)this + 24);
                v38 = *((_DWORD *)this + 17);
                v33 = *((_DWORD *)this + 12);
                CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::Swap(
                  (int *)v37,
                  (int *)v27);
                CNameValuePairs::LICENSING_STATUS_INFO::operator=(a2, &v28);
                goto LABEL_38;
              }
            }
          }
        }
      }
    }
    v8 = v6;
  }
  else
  {
    while ( 1 )
    {
      v5 = CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::Append(
             v27,
             *((_QWORD *)this + 14) + 4LL * v4);
      v6 = v5;
      if ( v5 < 0 )
        break;
      if ( ++v4 >= *((_DWORD *)this + 27) )
        goto LABEL_4;
    }
    v8 = v5;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
LABEL_38:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::~CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>((__int64)v27);
  CNameValuePairs::LICENSING_STATUS_INFO::~LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)&v28);
  return (unsigned int)v6;
}
