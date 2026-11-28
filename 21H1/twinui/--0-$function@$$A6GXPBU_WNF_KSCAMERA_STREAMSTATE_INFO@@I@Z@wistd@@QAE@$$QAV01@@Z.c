/*
 * XREFs of ??0?$function@$$A6GXPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@I@Z@wistd@@QAE@$$QAV01@@Z @ 0x100EE200
 * Callers:
 *     ??$make_wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@YGJABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@I@Z@wistd@@KPAPAU?$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@01@@Z @ 0x100EBB9F (--$make_wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@YGJABU_WNF_S.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?destroy@?$__func@V_lambda_8209f80673aaf66a76e26f68a8083d34_@@$$A6GJK@Z@__function@wistd@@UAEXXZ @ 0x100ED0F0 (-destroy@-$__func@V_lambda_8209f80673aaf66a76e26f68a8083d34_@@$$A6GJK@Z@__function@wistd@@UAEXXZ.c)
 *     wistd::__function::__func__lambda_7a3bf2538659b88f6c416ec25e621f97__void___stdcall(_WNF_KSCAMERA_STREAMSTATE_INFO_const___unsigned_int)_::__move @ 0x100EE270 (wistd--__function--__func__lambda_7a3bf2538659b88f6c416ec25e621f97__void___stdcall(_WNF_KSCAMERA.c)
 */

_DWORD *__thiscall wistd::function<void __stdcall (_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned int)>::function<void __stdcall (_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned int)>(
        _DWORD *this,
        int a2)
{
  int v3; // ebx
  int *v4; // ebx
  _DWORD *v6; // [esp-8h] [ebp-14h]
  void (__thiscall *v7)(int, _DWORD *); // [esp+8h] [ebp-4h]
  int (__thiscall *v8)(int *); // [esp+8h] [ebp-4h]

  if ( *(_DWORD *)(a2 + 64) )
  {
    this[16] = this + 2;
    v3 = *(_DWORD *)(a2 + 64);
    v6 = this + 2;
    v7 = *(void (__thiscall **)(int, _DWORD *))(*(_DWORD *)v3 + 8);
    if ( (char *)v7 == (char *)wistd::__function::__func__lambda_7a3bf2538659b88f6c416ec25e621f97__void___stdcall__WNF_KSCAMERA_STREAMSTATE_INFO_const___unsigned_int__::__move )
      wistd::__function::__func__lambda_7a3bf2538659b88f6c416ec25e621f97__void___stdcall__WNF_KSCAMERA_STREAMSTATE_INFO_const___unsigned_int__::__move(v6);
    else
      v7(v3, v6);
    v4 = *(int **)(a2 + 64);
    v8 = *(int (__thiscall **)(int *))(*v4 + 12);
    if ( v8 == wistd::__function::__func<_lambda_8209f80673aaf66a76e26f68a8083d34_,long __stdcall (unsigned long)>::destroy )
      wistd::__function::__func<_lambda_8209f80673aaf66a76e26f68a8083d34_,long __stdcall (unsigned long)>::destroy(v4);
    else
      v8(v4);
    *(_DWORD *)(a2 + 64) = 0;
  }
  else
  {
    this[16] = 0;
  }
  return this;
}
