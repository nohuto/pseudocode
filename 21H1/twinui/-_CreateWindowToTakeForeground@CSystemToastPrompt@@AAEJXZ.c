/*
 * XREFs of ?_CreateWindowToTakeForeground@CSystemToastPrompt@@AAEJXZ @ 0x102FD3FC
 * Callers:
 *     ?ShowToastPrompt@CSystemToastPrompt@@UAGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAUHSTRING__@@PAW4SystemToastPromptResult@@@Z @ 0x102FD0E0 (-ShowToastPrompt@CSystemToastPrompt@@UAGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAUHSTRING__@@PAW.c)
 * Callees:
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 */

int __thiscall CSystemToastPrompt::_CreateWindowToTakeForeground(CSystemToastPrompt *this)
{
  HANDLE EventW; // ebx
  void *v3; // ecx
  void *v4; // ecx
  int result; // eax
  bool v6; // sf
  LPARAM v7; // [esp+0h] [ebp-10h]
  DWORD dwindex; // [esp+Ch] [ebp-4h] BYREF

  if ( *((_DWORD *)this + 11) )
  {
    SendMessageW(*((HWND *)this + 11), 0x10u, 0LL, v7);
    *((_DWORD *)this + 11) = 0;
  }
  EventW = CreateEventW(0, 0, 0, 0);
  v3 = (void *)*((_DWORD *)this + 8);
  *((_DWORD *)this + 8) = 0;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v3) )
    CloseHandle(v4);
  *((_DWORD *)this + 8) = EventW;
  if ( EventW )
  {
    *((_DWORD *)this + 9) = 0;
    if ( !SHCreateThread(CSystemToastPrompt::s_WindowToTakeForegroundThread, this, 4u, 0) )
      return -2147467259;
    result = CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, (LPHANDLE)this + 8, &dwindex);
    if ( result >= 0 )
      return *((_DWORD *)this + 9);
  }
  else
  {
    result = GetLastError();
    v6 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v6 = result < 0;
    }
    if ( !v6 )
      return -2147467259;
  }
  return result;
}
