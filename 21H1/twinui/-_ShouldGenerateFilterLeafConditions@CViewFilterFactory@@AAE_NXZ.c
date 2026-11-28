/*
 * XREFs of ?_ShouldGenerateFilterLeafConditions@CViewFilterFactory@@AAE_NXZ @ 0x1032853B
 * Callers:
 *     ?_AddFolderConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PAUIObjectCollection@@@Z @ 0x103260BB (-_AddFolderConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PA.c)
 *     ?_AddItemConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PAUIObjectCollection@@@Z @ 0x10326A2D (-_AddItemConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PAUI.c)
 * Callees:
 *     ?_ShouldGenerateCallerSpecifiedFilterLeafConditions@CViewFilterFactory@@AAE_NXZ @ 0x103284AC (-_ShouldGenerateCallerSpecifiedFilterLeafConditions@CViewFilterFactory@@AAE_NXZ.c)
 */

char __thiscall CViewFilterFactory::_ShouldGenerateFilterLeafConditions(HSTRING *this)
{
  int v2; // esi
  char v3; // bl
  PCWSTR StringRawBuffer; // eax
  const WCHAR *v5; // ecx
  bool v6; // cf
  unsigned __int16 v7; // dx

  v2 = 0;
  v3 = 1;
  if ( !this[3] )
  {
    if ( WindowsIsStringEmpty(this[7]) )
      return CViewFilterFactory::_ShouldGenerateCallerSpecifiedFilterLeafConditions((CViewFilterFactory *)this);
    StringRawBuffer = WindowsGetStringRawBuffer(this[7], 0);
    v5 = L"*";
    while ( 1 )
    {
      v6 = *StringRawBuffer < (unsigned int)*v5;
      if ( *StringRawBuffer != *v5 )
        break;
      if ( !*StringRawBuffer )
        goto LABEL_10;
      v7 = StringRawBuffer[1];
      v6 = v7 < (unsigned int)v5[1];
      if ( v7 != v5[1] )
        break;
      StringRawBuffer += 2;
      v5 += 2;
      if ( !v7 )
        goto LABEL_10;
    }
    v2 = v6 ? -1 : 1;
LABEL_10:
    if ( !v2 )
      return CViewFilterFactory::_ShouldGenerateCallerSpecifiedFilterLeafConditions((CViewFilterFactory *)this);
  }
  return v3;
}
