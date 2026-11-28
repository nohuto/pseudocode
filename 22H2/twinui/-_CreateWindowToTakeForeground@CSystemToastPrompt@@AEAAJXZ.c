/*
 * XREFs of ?_CreateWindowToTakeForeground@CSystemToastPrompt@@AEAAJXZ @ 0x1802EC954
 * Callers:
 *     ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@PEAW4SystemToastPromptResult@@@Z @ 0x1802EC510 (-ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002AD38 (-ResultFromKnownLastError@@YAJXZ.c)
 */

HRESULT __fastcall CSystemToastPrompt::_CreateWindowToTakeForeground(CSystemToastPrompt *this)
{
  HWND v2; // rcx
  HANDLE *v3; // rdi
  HANDLE EventW; // rsi
  char *v5; // rcx
  HRESULT result; // eax
  DWORD dwindex; // [rsp+40h] [rbp+8h] BYREF

  v2 = (HWND)*((_QWORD *)this + 9);
  if ( v2 )
  {
    SendMessageW(v2, 0x10u, 0LL, 0LL);
    *((_QWORD *)this + 9) = 0LL;
  }
  v3 = (HANDLE *)((char *)this + 56);
  EventW = CreateEventW(0LL, 0, 0, 0LL);
  v5 = (char *)*((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0LL;
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v5);
  *v3 = EventW;
  if ( EventW || (result = ResultFromKnownLastError(), result >= 0) )
  {
    *((_DWORD *)this + 16) = 0;
    if ( SHCreateThread(CSystemToastPrompt::s_WindowToTakeForegroundThread, this, 4u, 0LL) )
    {
      result = CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, v3, &dwindex);
      if ( result >= 0 )
        return *((_DWORD *)this + 16);
    }
    else
    {
      return -2147467259;
    }
  }
  return result;
}
