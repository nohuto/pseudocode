/*
 * XREFs of ??$IsSubclassOf@VCShellItemThumbnailElement@@@@YGHPAVElement@DirectUI@@@Z @ 0x102B4657
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QAEJPAUIShellItem@@PAUIPropertyStore@@@Z @ 0x102B4B23 (-InitializeElement@CAppListTileElement@@QAEJPAUIShellItem@@PAUIPropertyStore@@@Z.c)
 *     ?SetTaskScheduler@CAppListTileElement@@QAEJPAUIShellTaskScheduler@@@Z @ 0x102B5726 (-SetTaskScheduler@CAppListTileElement@@QAEJPAUIShellTaskScheduler@@@Z.c)
 *     CSafeElementProxy::InvokeHelper__lambda_0370dbd81cd843d47945e13bf9af5597___::DoInvoke @ 0x103E2470 (CSafeElementProxy--InvokeHelper__lambda_0370dbd81cd843d47945e13bf9af5597___--DoInvoke.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall IsSubclassOf<CShellItemThumbnailElement>(void *this)
{
  int v1; // edi

  v1 = (*(int (__thiscall **)(void *))(*(_DWORD *)this + 140))(this);
  return (*(unsigned __int8 (__thiscall **)(int, struct DirectUI::IClassInfo *))(*(_DWORD *)v1 + 40))(
           v1,
           CShellItemThumbnailElement::Class);
}
