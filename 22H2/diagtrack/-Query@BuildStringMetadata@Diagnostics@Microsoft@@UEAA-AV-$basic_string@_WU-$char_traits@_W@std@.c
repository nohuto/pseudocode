/*
 * XREFs of ?Query@BuildStringMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180107930
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180002C98 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1802B2497 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::BuildStringMetadata::Query(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rsi
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  unsigned __int64 v9; // rbp
  __int64 v10; // r14
  size_t v11; // rcx
  _QWORD *v12; // rax
  int v13; // eax
  _QWORD *v15; // rax
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF
  __int64 v17; // [rsp+60h] [rbp+18h]

  v3 = (_QWORD *)a1;
  v4 = (struct _Mtx_internal_imp_t *)(a1 + 40);
  v17 = a1 + 40;
  v5 = _Mtx_lock((_Mtx_t)(a1 + 40));
  if ( v5 )
  {
    std::_Throw_C_error(v5);
    goto LABEL_15;
  }
  if ( *(_DWORD *)&CallbackContext > 5u )
  {
    v8 = 1026LL;
    if ( (qword_18038A278 & 0x402) != 0 )
      goto LABEL_16;
  }
  while ( 1 )
  {
    v3 += 15;
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 24) = 0LL;
    v9 = v3[2];
    if ( v3[3] >= 8uLL )
      v3 = (_QWORD *)*v3;
    v10 = 7LL;
    if ( v9 < 8 )
    {
      *(_OWORD *)a2 = *(_OWORD *)v3;
    }
    else
    {
      v10 = v9 | 7;
      if ( (v9 | 7) > 0x7FFFFFFFFFFFFFFELL )
        v10 = 0x7FFFFFFFFFFFFFFELL;
      v11 = 2 * (v10 + 1);
      if ( (unsigned __int64)(v10 + 1) > 0x7FFFFFFFFFFFFFFFLL )
        v11 = -1LL;
      v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(v11);
      *(_QWORD *)a2 = v12;
      memcpy_0(v12, v3, 2 * v9 + 2);
    }
    *(_QWORD *)(a2 + 16) = v9;
    *(_QWORD *)(a2 + 24) = v10;
    v13 = _Mtx_unlock(v4);
    if ( !v13 )
      break;
LABEL_15:
    std::_Throw_C_error(v13);
LABEL_16:
    if ( (v8 & qword_18038A280) == qword_18038A280 )
    {
      v15 = v3 + 15;
      if ( v3[18] >= 8uLL )
        v15 = (_QWORD *)*v15;
      v16 = (__int64)v15;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        (int)&CallbackContext,
        (int)&dword_1803365DE,
        v6,
        v7,
        (const wchar_t **)&v16);
    }
  }
  return a2;
}
