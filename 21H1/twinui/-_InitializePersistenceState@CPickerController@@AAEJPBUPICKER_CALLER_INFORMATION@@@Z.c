/*
 * XREFs of ?_InitializePersistenceState@CPickerController@@AAEJPBUPICKER_CALLER_INFORMATION@@@Z @ 0x10327CD4
 * Callers:
 *     ?_Initialize@CPickerController@@AAEJPBUPICKER_CALLER_INFORMATION@@@Z @ 0x10327AA4 (-_Initialize@CPickerController@@AAEJPBUPICKER_CALLER_INFORMATION@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Initialize@CPickerStatePersistence@@QAEJPBUPICKER_CALLER_INFORMATION@@PBG1@Z @ 0x1033BFE3 (-Initialize@CPickerStatePersistence@@QAEJPBUPICKER_CALLER_INFORMATION@@PBG1@Z.c)
 */

int __thiscall CPickerController::_InitializePersistenceState(
        CPickerController *this,
        const struct PICKER_CALLER_INFORMATION *a2)
{
  HSTRING v3; // esi
  int result; // eax
  PCWSTR StringRawBuffer; // eax
  const unsigned __int16 *v6; // eax
  unsigned __int16 v7[260]; // [esp+Ch] [ebp-20Ch] BYREF

  v3 = *(HSTRING *)(*((_DWORD *)this + 32) + 96);
  if ( WindowsIsStringEmpty(v3) )
  {
    result = (*(int (__thiscall **)(CPickerController *, unsigned __int16 *, int))(*(_DWORD *)this + 112))(
               this,
               v7,
               260);
  }
  else
  {
    StringRawBuffer = WindowsGetStringRawBuffer(v3, 0);
    result = StringCchPrintfW(v7, 0x104u, L"App%s", StringRawBuffer);
  }
  if ( result >= 0 )
  {
    v6 = (const unsigned __int16 *)(*(int (__thiscall **)(CPickerController *))(*(_DWORD *)this + 108))(this);
    return CPickerStatePersistence::Initialize((CPickerController *)((char *)this + 100), a2, v7, v6);
  }
  return result;
}
