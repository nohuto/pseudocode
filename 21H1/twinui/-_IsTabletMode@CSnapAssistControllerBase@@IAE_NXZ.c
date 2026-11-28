/*
 * XREFs of ?_IsTabletMode@CSnapAssistControllerBase@@IAE_NXZ @ 0x103889BD
 * Callers:
 *     ?TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UAGJPAUIApplicationView@@@Z @ 0x10388460 (-TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UAGJPAUIApplica.c)
 *     ?_ShouldShowViewInSnapAssist@CSnapAssistControllerBase@@IAE_NPAUIApplicationView@@ABV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PAUIAppLayout@@@Z @ 0x10388B35 (-_ShouldShowViewInSnapAssist@CSnapAssistControllerBase@@IAE_NPAUIApplicationView@@ABV-$CCoSimple.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

char __thiscall CSnapAssistControllerBase::_IsTabletMode(CSnapAssistControllerBase *this)
{
  char v1; // bl
  void *v2; // eax
  unsigned int v4; // [esp+0h] [ebp-10h]
  const char *v5; // [esp+4h] [ebp-Ch]
  int v6; // [esp+8h] [ebp-8h]
  int v7; // [esp+Ch] [ebp-4h] BYREF
  void *retaddr; // [esp+14h] [ebp+4h]

  v1 = 0;
  v2 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int *))(**((_DWORD **)this + 14) + 12))(
                 *(_DWORD *)(**((_DWORD **)this + 14) + 12),
                 *((_DWORD *)this + 14),
                 &v7);
  if ( (int)v2 >= 0 )
    return v7 == 1;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
    v2,
    v4,
    v5,
    v6);
  return v1;
}
