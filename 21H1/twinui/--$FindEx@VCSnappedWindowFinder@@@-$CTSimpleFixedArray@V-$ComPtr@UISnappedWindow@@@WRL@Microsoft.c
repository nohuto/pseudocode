/*
 * XREFs of ??$FindEx@VCSnappedWindowFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@QBEJABVCSnappedWindowFinder@@ABV?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@PAII@Z @ 0x103879DD
 * Callers:
 *     ?_ShouldShowViewInSnapAssist@CSnapAssistControllerBase@@IAE_NPAUIApplicationView@@ABV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PAUIAppLayout@@@Z @ 0x10388B35 (-_ShouldShowViewInSnapAssist@CSnapAssistControllerBase@@IAE_NPAUIApplicationView@@ABV-$CCoSimple.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISnappedWindow>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ISnappedWindow>>>::FindEx<CSnappedWindowFinder>(
        _DWORD *this,
        _DWORD *a2,
        int a3,
        _DWORD *a4,
        int a5)
{
  int v6; // edi

  v6 = 0;
  *a4 = 0;
  if ( !this[1] )
    return -2147319765;
  while ( !(*(unsigned __int8 (__thiscall **)(_DWORD, _DWORD, _DWORD))(**(_DWORD **)(*this + 4 * v6) + 44))(
             *(_DWORD *)(**(_DWORD **)(*this + 4 * v6) + 44),
             *(_DWORD *)(*this + 4 * v6),
             *a2) )
  {
    if ( (unsigned int)++v6 >= this[1] )
      return -2147319765;
  }
  *a4 = v6;
  return 0;
}
