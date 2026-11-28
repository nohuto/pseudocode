/*
 * XREFs of _SHGetInputLanguageTag@4 @ 0x69D10AF1
 * Callers:
 *     ?CreateConditionForPCSettingsQuery@@YGJPBG0PAPAUICondition@@@Z @ 0x69D01626 (-CreateConditionForPCSettingsQuery@@YGJPBG0PAPAUICondition@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __thiscall SHGetInputLanguageTag(char **this)
{
  HKL KeyboardLayout; // eax
  int v3; // esi
  const unsigned __int16 *StringRawBuffer; // eax
  unsigned int v5; // kr00_4
  int v6; // ecx
  HSTRING string; // [esp+Ch] [ebp-4h] BYREF

  *this = 0;
  KeyboardLayout = GetKeyboardLayout(0);
  string = 0;
  v3 = Bcp47FromHkl(KeyboardLayout, &string);
  if ( v3 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
    v5 = wcslen(StringRawBuffer);
    v3 = _AllocStringWorker<CTCoAllocPolicy>(StringRawBuffer, v5, v6, this);
  }
  if ( string )
    WindowsDeleteString(string);
  return v3;
}
