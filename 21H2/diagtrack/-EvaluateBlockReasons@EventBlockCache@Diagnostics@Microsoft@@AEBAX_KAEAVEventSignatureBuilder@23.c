/*
 * XREFs of ?EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23@_N0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$bitset@$07@6@@Z @ 0x180199BAC
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x1800339E0 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001D44 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180006E64 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU_tlgWrapperBinary@@@Z @ 0x18000722C (--$Write@U-$_tlgWrapperByVal@$00@@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU_tlgWrapperBinary@@@Z @ 0x1800072C0 (--$Write@U-$_tlgWrapperByVal@$07@@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ??R?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@QEBA_KAEB_K@Z @ 0x18002573C (--R-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@@std@@QEBA_KAEB_K@Z.c)
 *     ?set@?$bitset@$07@std@@QEAAAEAV12@_K_N@Z @ 0x1800F70F0 (-set@-$bitset@$07@std@@QEAAAEAV12@_K_N@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801128C0 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 *     ?test@?$bitset@$03@std@@QEBA_N_K@Z @ 0x180112BE0 (-test@-$bitset@$03@std@@QEBA_N_K@Z.c)
 *     _lambda_466b524a670b63443ebfff744d81d644_::operator() @ 0x180199A68 (_lambda_466b524a670b63443ebfff744d81d644_--operator().c)
 *     ?GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ @ 0x1801D9350 (-GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EventBlockCache::EvaluateBlockReasons(
        RTL_SRWLOCK *a1,
        __int64 a2,
        Microsoft::Diagnostics::EventSignatureBuilder *a3,
        char a4,
        unsigned __int64 Signature,
        __int64 a6,
        __int64 a7)
{
  RTL_SRWLOCK *v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  _QWORD *Ptr; // r8
  _DWORD *v15; // rbx
  _DWORD *v16; // rcx
  _DWORD *v17; // rax
  __int64 v18; // r15
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  unsigned __int8 v25; // al
  unsigned __int64 v26; // r12
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // r8
  __int64 v36; // r9
  Microsoft::Diagnostics::EventSignatureBuilder *v37; // rbx
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // r11
  __int64 v41; // r10
  _QWORD *v42; // r8
  _QWORD *v43; // rcx
  _QWORD *v44; // rdx
  _QWORD *v45; // rax
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // r9
  unsigned __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53; // r8
  __int64 v54; // r9
  RTL_SRWLOCK *v55; // [rsp+30h] [rbp-28h] BYREF
  __int64 v56; // [rsp+38h] [rbp-20h] BYREF
  __int16 v57; // [rsp+40h] [rbp-18h]
  __int64 v58; // [rsp+A0h] [rbp+48h] BYREF
  __int64 v59; // [rsp+A8h] [rbp+50h] BYREF
  Microsoft::Diagnostics::EventSignatureBuilder *v60; // [rsp+B0h] [rbp+58h]
  int v61; // [rsp+B8h] [rbp+60h] BYREF

  LOBYTE(v61) = a4;
  v60 = a3;
  v59 = a2;
  v9 = a1 + 2;
  AcquireSRWLockShared(a1 + 2);
  v55 = v9;
  v10 = a6;
  v58 = a6;
  v12 = std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>::operator()(
          v11,
          (__int64)&v59);
  v13 = 2 * ((__int64)a1[9].Ptr & v12);
  Ptr = a1[6].Ptr;
  v15 = (_DWORD *)Ptr[2 * ((__int64)a1[9].Ptr & v12)];
  v16 = a1[4].Ptr;
  while ( 1 )
  {
    v17 = (_DWORD *)Ptr[v13] == v16 ? a1[4].Ptr : *(_DWORD **)Ptr[v13 + 1];
    if ( v15 == v17 )
      break;
    if ( *((_QWORD *)v15 + 2) == a2 )
      goto LABEL_9;
    v15 = *(_DWORD **)v15;
  }
  v15 = a1[4].Ptr;
LABEL_9:
  v18 = a7;
  if ( v15 != v16 )
  {
    LODWORD(a6) = v15[6];
    if ( std::bitset<4>::test((__int64)&a6, 1uLL) )
    {
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x400000001LL) )
      {
        v56 = *(_QWORD *)v10;
        v57 = 2 * *(_WORD *)(v10 + 8);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          (int)&CallbackContext,
          (int)&unk_180334AFD,
          v23,
          v24,
          &v56);
      }
      std::bitset<8>::set(v18, 1uLL, 1);
    }
    v25 = std::bitset<4>::test((__int64)&a6, 0LL);
    v26 = Signature;
    if ( v25 )
    {
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x400000001LL) )
      {
        v56 = *(_QWORD *)v10;
        v57 = 2 * *(_WORD *)(v10 + 8);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          (int)&CallbackContext,
          (int)&unk_180334A3C,
          v27,
          v28,
          &v56);
      }
    }
    else
    {
      if ( Signature )
        goto LABEL_30;
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 1LL) )
      {
        v56 = *(_QWORD *)v10;
        v57 = 2 * *(_WORD *)(v10 + 8);
        a6 = 0LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperBinary>(
          v29,
          byte_1803349F7,
          v30,
          v31,
          (__int64)&a6,
          &v56);
      }
      std::bitset<8>::set(v18, 0LL, 1);
    }
    if ( !v26 )
      goto LABEL_33;
    goto LABEL_30;
  }
  if ( !Signature )
  {
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 1LL) )
    {
      v56 = *(_QWORD *)v10;
      v57 = 2 * *(_WORD *)(v10 + 8);
      Signature = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperBinary>(
        v19,
        byte_1803349F7,
        v20,
        v21,
        (__int64)&Signature,
        &v56);
    }
    v22 = 0LL;
    goto LABEL_32;
  }
LABEL_30:
  if ( !lambda_466b524a670b63443ebfff744d81d644_::operator()((__int64)&v58, &Signature) )
    goto LABEL_33;
  v22 = 4LL;
LABEL_32:
  std::bitset<8>::set(v18, v22, 1);
LABEL_33:
  if ( (_BYTE)v61 )
  {
    if ( v15 == a1[4].Ptr )
    {
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 1LL) )
      {
        v56 = *(_QWORD *)v10;
        v57 = 2 * *(_WORD *)(v10 + 8);
        LOBYTE(v61) = v33;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperBinary>(
          v32,
          byte_180334AAB,
          v33,
          v34,
          (__int64)&v61,
          &v56);
      }
LABEL_63:
      v49 = 2LL;
LABEL_64:
      std::bitset<8>::set(v18, v49, 1);
      goto LABEL_65;
    }
    v61 = v15[6];
    if ( std::bitset<4>::test((__int64)&v61, 3uLL) )
    {
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x400000001LL) )
      {
        v56 = *(_QWORD *)v10;
        v57 = 2 * *(_WORD *)(v10 + 8);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          (int)&CallbackContext,
          (int)&unk_180334A74,
          v35,
          v36,
          &v56);
      }
      std::bitset<8>::set(v18, 3uLL, 1);
    }
    if ( !std::bitset<4>::test((__int64)&v61, 2uLL) )
    {
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 1LL) )
      {
        v56 = *(_QWORD *)v10;
        v57 = 2 * *(_WORD *)(v10 + 8);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          (int)&CallbackContext,
          (int)&unk_1803349B9,
          v53,
          v54,
          &v56);
      }
      goto LABEL_63;
    }
    v37 = v60;
    Signature = Microsoft::Diagnostics::EventSignatureBuilder::GetSignature(v60);
    v39 = std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>::operator()(
            v38,
            (__int64)&Signature);
    v41 = 2 * ((__int64)a1[41].Ptr & v39);
    v42 = a1[38].Ptr;
    v43 = (_QWORD *)v42[2 * ((__int64)a1[41].Ptr & v39)];
    v44 = a1[36].Ptr;
    while ( 1 )
    {
      v45 = (_QWORD *)v42[v41] == v44 ? a1[36].Ptr : *(_QWORD **)v42[v41 + 1];
      if ( v43 == v45 )
        break;
      if ( v43[2] == v40 )
        goto LABEL_52;
      v43 = (_QWORD *)*v43;
    }
    v43 = a1[36].Ptr;
LABEL_52:
    if ( v43 == v44 )
    {
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x400000001LL) )
      {
        Signature = Microsoft::Diagnostics::EventSignatureBuilder::GetSignature(v37);
        v56 = *(_QWORD *)v10;
        v57 = 2 * *(_WORD *)(v10 + 8);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>>(
          v46,
          byte_180334970,
          v47,
          v48,
          &v56,
          (__int64)&Signature);
      }
      v49 = 5LL;
      goto LABEL_64;
    }
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x400000001LL) )
    {
      Signature = Microsoft::Diagnostics::EventSignatureBuilder::GetSignature(v37);
      v56 = *(_QWORD *)v10;
      v57 = 2 * *(_WORD *)(v10 + 8);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>>(
        v50,
        byte_18033492D,
        v51,
        v52,
        &v56,
        (__int64)&Signature);
    }
  }
LABEL_65:
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v55);
}
