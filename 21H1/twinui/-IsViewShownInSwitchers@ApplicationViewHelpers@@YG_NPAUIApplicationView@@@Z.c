/*
 * XREFs of ?IsViewShownInSwitchers@ApplicationViewHelpers@@YG_NPAUIApplicationView@@@Z @ 0x101BC21A
 * Callers:
 *     ?_ShouldShowViewInSnapAssist@CSnapAssistControllerBase@@IAE_NPAUIApplicationView@@ABV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PAUIAppLayout@@@Z @ 0x10388B35 (-_ShouldShowViewInSnapAssist@CSnapAssistControllerBase@@IAE_NPAUIApplicationView@@ABV-$CCoSimple.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

char __thiscall ApplicationViewHelpers::IsViewShownInSwitchers(void *ecx0)
{
  char v1; // bl
  int v3; // [esp+8h] [ebp-4h] BYREF

  v1 = 0;
  if ( (*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)ecx0 + 108))(
         *(_DWORD *)(*(_DWORD *)ecx0 + 108),
         ecx0,
         &v3) >= 0 )
    return v3 != 0;
  return v1;
}
