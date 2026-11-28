/*
 * XREFs of ?Release@ICommandInvoker@@QAEKXZ @ 0x1035E9F9
 * Callers:
 *     ??4?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QAEAAV012@PAUICommandInvoker@@@Z @ 0x1035E6B9 (--4-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QAEAAV012@PAUICommandInvoker@@@Z.c)
 *     ??_ESettingsButton@@UAEPAXI@Z @ 0x1035E6F0 (--_ESettingsButton@@UAEPAXI@Z.c)
 *     ??1AccountsSettingsButton@@UAE@XZ @ 0x1036123E (--1AccountsSettingsButton@@UAE@XZ.c)
 *     ??_GAccountsCommandsLink@@UAEPAXI@Z @ 0x10361CA0 (--_GAccountsCommandsLink@@UAEPAXI@Z.c)
 *     ??1CAccountWidget@@MAE@XZ @ 0x10365D9C (--1CAccountWidget@@MAE@XZ.c)
 *     CAccountWidget::Initialize__lambda_7910b3cf3c09dc7cded3701c9fcf59ed___ @ 0x10366A0B (CAccountWidget--Initialize__lambda_7910b3cf3c09dc7cded3701c9fcf59ed___.c)
 *     CCommandWidget::Initialize__lambda_085a11c34c70bc6cfece9538092a0340___ @ 0x10366E9B (CCommandWidget--Initialize__lambda_085a11c34c70bc6cfece9538092a0340___.c)
 *     ??1CCommandWidget@@MAE@XZ @ 0x1036714C (--1CCommandWidget@@MAE@XZ.c)
 *     CActionWidget::Initialize__lambda_ebf4b1710fc347f8d0f1a6b1e2d747a2___ @ 0x10401CCB (CActionWidget--Initialize__lambda_ebf4b1710fc347f8d0f1a6b1e2d747a2___.c)
 *     ??1CActionWidget@@MAE@XZ @ 0x10401FD3 (--1CActionWidget@@MAE@XZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

signed __int32 __thiscall ICommandInvoker::Release(ICommandInvoker *this)
{
  signed __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    (*(void (__thiscall **)(ICommandInvoker *, int))(*(_DWORD *)this + 4))(this, 1);
  return v1;
}
