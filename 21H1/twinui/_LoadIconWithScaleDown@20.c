/*
 * XREFs of _LoadIconWithScaleDown@20 @ 0x1019CB8A
 * Callers:
 *     ?LoadDefaultIcon@@YGJ_NIPAPAUHICON__@@@Z @ 0x10366875 (-LoadDefaultIcon@@YGJ_NIPAPAUHICON__@@@Z.c)
 *     ?SetElementIcon@@YGJPAVElement@DirectUI@@G@Z @ 0x1036AD80 (-SetElementIcon@@YGJPAVElement@DirectUI@@G@Z.c)
 *     ?_SetThemedIcon@AnimatedTouchButton@@AAEJXZ @ 0x1037AB9D (-_SetThemedIcon@AnimatedTouchButton@@AAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     __GetProcFromComCtl32@8 @ 0x1019CC1B (__GetProcFromComCtl32@8.c)
 */

HRESULT __stdcall LoadIconWithScaleDown(HINSTANCE hinst, PCWSTR pszName, int cx, int cy, HICON *phico)
{
  int v5; // edx
  int v6; // ecx
  wil::TraceLoggingProvider *v7; // esi
  int v8; // ebx
  int v9; // edi

  v7 = dword_1043B948;
  v8 = v6;
  v9 = v5;
  if ( dword_1043B948 == (wil::TraceLoggingProvider *)-1 )
  {
    _GetProcFromComCtl32(&dword_1043B948, 381);
    v7 = dword_1043B948;
  }
  if ( v7 )
    return ((int (__thiscall *)(wil::TraceLoggingProvider *, int, int, HINSTANCE, PCWSTR, int))v7)(
             v7,
             v8,
             v9,
             hinst,
             pszName,
             cx);
  else
    return -2147467259;
}
