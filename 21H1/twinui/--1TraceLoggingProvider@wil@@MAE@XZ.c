/*
 * XREFs of ??1TraceLoggingProvider@wil@@MAE@XZ @ 0x100AE5B1
 * Callers:
 *     ??_EOpenWithLogging@@UAEPAXI@Z @ 0x1013E960 (--_EOpenWithLogging@@UAEPAXI@Z.c)
 *     ?_lambda_invoker_cdecl_@_lambda_37632a28c5cf78dc335bd57c9e0f6034_@@CAXXZ @ 0x101E9F20 (-_lambda_invoker_cdecl_@_lambda_37632a28c5cf78dc335bd57c9e0f6034_@@CAXXZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_a360ec98c685ed246307114eecd30f3f_@@CAXXZ @ 0x102C82F0 (-_lambda_invoker_cdecl_@_lambda_a360ec98c685ed246307114eecd30f3f_@@CAXXZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_4fe06bfdaf124dc894aa90022257713f_@@CAXXZ @ 0x103901D0 (-_lambda_invoker_cdecl_@_lambda_4fe06bfdaf124dc894aa90022257713f_@@CAXXZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_811617425da8b46fac8549290ee44f0c_@@CAXXZ @ 0x103B44E0 (-_lambda_invoker_cdecl_@_lambda_811617425da8b46fac8549290ee44f0c_@@CAXXZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_c0a8c8ee5213062a1d935e6dbcdb8055_@@CAXXZ @ 0x103EE180 (-_lambda_invoker_cdecl_@_lambda_c0a8c8ee5213062a1d935e6dbcdb8055_@@CAXXZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_a4e474f456e353d92f3ea338b41b96e0_@@CAXXZ @ 0x103F7EC0 (-_lambda_invoker_cdecl_@_lambda_a4e474f456e353d92f3ea338b41b96e0_@@CAXXZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_a52b6d3c22dcf08b7b6c8e5d17a8c6f8_@@CAXXZ @ 0x104078F0 (-_lambda_invoker_cdecl_@_lambda_a52b6d3c22dcf08b7b6c8e5d17a8c6f8_@@CAXXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall wil::TraceLoggingProvider::~TraceLoggingProvider(wil::TraceLoggingProvider *this)
{
  bool v1; // zf
  _DWORD *v2; // ecx
  unsigned int v3; // eax
  unsigned int v4; // edx

  v1 = *((_BYTE *)this + 8) == 0;
  *(_DWORD *)this = &ImmersiveIconsLogging::`vftable';
  if ( !v1 )
  {
    v2 = (_DWORD *)*((_DWORD *)this + 1);
    v3 = v2[7];
    v4 = v2[6];
    *v2 = 0;
    v2[6] = 0;
    v2[7] = 0;
    EventUnregister(__PAIR64__(v3, v4));
  }
}
