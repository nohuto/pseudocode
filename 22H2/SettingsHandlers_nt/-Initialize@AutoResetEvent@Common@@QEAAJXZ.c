/*
 * XREFs of ?Initialize@AutoResetEvent@Common@@QEAAJXZ @ 0x18021FF8C
 * Callers:
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x180219704 (-Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z.c)
 * Callees:
 *     GetLastError_0 @ 0x180226EBB (GetLastError_0.c)
 *     CreateEventW_0 @ 0x18022705A (CreateEventW_0.c)
 */

__int64 __fastcall Common::AutoResetEvent::Initialize(HANDLE *this)
{
  char *EventW_0; // rbx
  char *v3; // rax
  signed int LastError_0; // ecx
  __int64 result; // rax

  EventW_0 = (char *)CreateEventW_0(0LL, 0, 0, 0LL);
  v3 = (char *)*this;
  if ( *this != EventW_0 )
  {
    if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(*this);
    *this = EventW_0;
    v3 = EventW_0;
  }
  if ( ((unsigned __int64)(v3 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    return 0LL;
  LastError_0 = GetLastError_0();
  result = (unsigned __int16)LastError_0 | 0x80070000;
  if ( LastError_0 <= 0 )
    return (unsigned int)LastError_0;
  return result;
}
