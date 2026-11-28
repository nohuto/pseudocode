/*
 * XREFs of ?_InitializePersistenceState@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z @ 0x180324F90
 * Callers:
 *     ?_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z @ 0x180324CA4 (-_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180040028 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@CPickerStatePersistence@@QEAAJPEBUPICKER_CALLER_INFORMATION@@PEBG1@Z @ 0x18033FB5C (-Initialize@CPickerStatePersistence@@QEAAJPEBUPICKER_CALLER_INFORMATION@@PEBG1@Z.c)
 */

__int64 __fastcall CPickerController::_InitializePersistenceState(
        CPickerController *this,
        const struct PICKER_CALLER_INFORMATION *a2)
{
  HSTRING v4; // rdi
  __int64 result; // rax
  PCWSTR StringRawBuffer; // rax
  const unsigned __int16 *v7; // rax
  unsigned __int16 v8[264]; // [rsp+20h] [rbp-228h] BYREF

  v4 = *(HSTRING *)(*((_QWORD *)this + 32) + 152LL);
  if ( WindowsIsStringEmpty(v4) )
  {
    result = (*(__int64 (__fastcall **)(CPickerController *, unsigned __int16 *, __int64))(*(_QWORD *)this + 224LL))(
               this,
               v8,
               260LL);
  }
  else
  {
    StringRawBuffer = WindowsGetStringRawBuffer(v4, 0LL);
    result = StringCchPrintfW(v8, 0x104uLL, (size_t *)L"App%s", StringRawBuffer);
  }
  if ( (int)result >= 0 )
  {
    v7 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(CPickerController *))(*(_QWORD *)this + 216LL))(this);
    return CPickerStatePersistence::Initialize((CPickerController *)((char *)this + 200), a2, v8, v7);
  }
  return result;
}
