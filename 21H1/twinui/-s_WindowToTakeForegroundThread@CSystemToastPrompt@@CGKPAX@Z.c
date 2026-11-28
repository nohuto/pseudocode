/*
 * XREFs of ?s_WindowToTakeForegroundThread@CSystemToastPrompt@@CGKPAX@Z @ 0x102FD7B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall CSystemToastPrompt::s_WindowToTakeForegroundThread(_DWORD *a1)
{
  int WindowInBand; // eax
  signed int v2; // esi
  signed int LastError; // eax
  bool v4; // sf
  void *v6; // [esp-4h] [ebp-54h]
  _DWORD v7[10]; // [esp+Ch] [ebp-44h] BYREF
  _BYTE v8[28]; // [esp+34h] [ebp-1Ch] BYREF

  v7[1] = WindowToTakeForegroundProc;
  v7[0] = 0;
  v7[2] = 0;
  v7[3] = 0;
  v7[5] = 0;
  v7[8] = 0;
  v7[4] = &_ImageBase;
  v7[6] = LoadCursorW(0, (LPCWSTR)0x7F00);
  v7[7] = 16;
  v7[9] = L"SystemToastActivatedWindow";
  SHRegisterClassW(v7);
  WindowInBand = CreateWindowInBand(0, L"SystemToastActivatedWindow", 0, 0, 0, 0, 0, 0, 0, 0, &_ImageBase, 0, 4);
  a1[11] = WindowInBand;
  if ( WindowInBand )
  {
    v2 = 0;
  }
  else
  {
    LastError = GetLastError();
    v2 = LastError;
    v4 = LastError < 0;
    if ( LastError > 0 )
    {
      v2 = (unsigned __int16)LastError | 0x80070000;
      v4 = 1;
    }
    if ( !v4 )
      v2 = -2147467259;
  }
  v6 = (void *)a1[8];
  a1[9] = v2;
  SetEvent(v6);
  if ( v2 >= 0 )
  {
    while ( GetMessageW((LPMSG)v8, 0, 0, 0) )
    {
      TranslateMessage((const MSG *)v8);
      DispatchMessageW((const MSG *)v8);
    }
  }
  return 0;
}
