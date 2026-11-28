/*
 * XREFs of ??$register_callback@V_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@cancellation_token@Concurrency@@QEBA?AVcancellation_token_registration@1@AEBV_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@Z @ 0x1800E8D84
 * Callers:
 *     ?_JoinAllTokens_Add@details@Concurrency@@YAXAEBVcancellation_token_source@2@PEAV_CancellationTokenState@12@@Z @ 0x1800E8098 (-_JoinAllTokens_Add@details@Concurrency@@YAXAEBVcancellation_token_source@2@PEAV_CancellationTok.c)
 * Callees:
 *     ?_RegisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x180046D1C (-_RegisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegis.c)
 *     ??0invalid_operation@Concurrency@@QEAA@XZ @ 0x1800E7C24 (--0invalid_operation@Concurrency@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x180226C00 (_CxxThrowException_0.c)
 */

_QWORD *__fastcall Concurrency::cancellation_token::register_callback<_lambda_a40cf361f6b489cdc7950415e60bfc49_>(
        Concurrency::details::_CancellationTokenState **a1,
        _QWORD *a2,
        __int64 *a3)
{
  char *v6; // rbx
  __int64 v7; // rax
  _QWORD *result; // rax
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  if ( !*a1 )
  {
    Concurrency::invalid_operation::invalid_operation((Concurrency::invalid_operation *)pExceptionObject);
    throw (Concurrency::invalid_operation *)pExceptionObject;
  }
  v6 = (char *)operator new(0xC8uLL);
  *(_QWORD *)v6 = &Concurrency::details::_RefCounter::`vftable';
  *((_DWORD *)v6 + 2) = 1;
  *(_QWORD *)v6 = &Concurrency::details::_CancellationTokenRegistration::`vftable';
  *((_DWORD *)v6 + 4) = 3;
  _Cnd_init_in_situ((_Cnd_t)(v6 + 24));
  _Mtx_init_in_situ((_Mtx_t)(v6 + 96), 2);
  *((_QWORD *)v6 + 23) = 0LL;
  *(_QWORD *)v6 = &Concurrency::details::_CancellationTokenCallback<_lambda_a40cf361f6b489cdc7950415e60bfc49_>::`vftable';
  v6[176] = 0;
  v7 = *a3;
  if ( *a3 )
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
  *((_QWORD *)v6 + 24) = v7;
  Concurrency::details::_CancellationTokenState::_RegisterCallback(
    *a1,
    (struct Concurrency::details::_CancellationTokenRegistration *)v6);
  result = a2;
  *a2 = v6;
  return result;
}
