/*
 * XREFs of ??$swprintf_s@$0BAE@@@YAHAAY0BAE@GPBGZZ @ 0x1027AB54
 * Callers:
 *     ?_InvokeQuickAssistApp@CImmersiveHotkeyNotification@@AAEJXZ @ 0x10280B26 (-_InvokeQuickAssistApp@CImmersiveHotkeyNotification@@AAEJXZ.c)
 *     ?_ToggleOnScreenKeyboard@CImmersiveHotkeyNotification@@AAEJXZ @ 0x10281F64 (-_ToggleOnScreenKeyboard@CImmersiveHotkeyNotification@@AAEJXZ.c)
 *     ?_ToggleSpeechRecognition@CImmersiveHotkeyNotification@@AAEJXZ @ 0x10281FEE (-_ToggleSpeechRecognition@CImmersiveHotkeyNotification@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

int swprintf_s<260>(wchar_t *Buffer, int a2, ...)
{
  size_t v3; // [esp-Ch] [ebp-Ch]
  va_list savedregs; // [esp+0h] [ebp+0h]
  va_list Format; // [esp+10h] [ebp+10h] BYREF

  va_start(Format, a2);
  HIDWORD(v3) = a2;
  LODWORD(v3) = 260;
  return _vswprintf_s(Buffer, v3, (const wchar_t *const)Format, savedregs);
}
