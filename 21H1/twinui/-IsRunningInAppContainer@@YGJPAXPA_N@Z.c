/*
 * XREFs of ?IsRunningInAppContainer@@YGJPAXPA_N@Z @ 0x103CFD26
 * Callers:
 *     ?IsCallerRunningInAppContainer@@YGJPA_N@Z @ 0x103CFCE8 (-IsCallerRunningInAppContainer@@YGJPA_N@Z.c)
 * Callees:
 *     ?IsAppContainerToken@@YGJPAXPA_N@Z @ 0x103CFC8D (-IsAppContainerToken@@YGJPAXPA_N@Z.c)
 */

int __fastcall IsRunningInAppContainer(int a1, bool *a2)
{
  HANDLE v3; // ebx
  HANDLE CurrentThread; // eax
  signed int LastError; // eax
  signed int v6; // esi
  HANDLE CurrentProcess; // eax
  signed int v8; // eax
  bool v9; // sf
  bool v10; // sf
  HANDLE TokenHandle; // [esp+Ch] [ebp-4h] BYREF

  v3 = 0;
  *a2 = 0;
  TokenHandle = 0;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, 8u, 1, &TokenHandle) )
    goto LABEL_2;
  LastError = GetLastError();
  v6 = LastError;
  if ( LastError != 1008 )
  {
    v10 = LastError < 0;
    if ( LastError )
    {
      if ( LastError <= 0 )
        goto LABEL_14;
      v6 = (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      v6 = -2147467259;
    }
LABEL_13:
    v10 = v6 < 0;
LABEL_14:
    if ( v10 )
      goto LABEL_16;
    goto LABEL_15;
  }
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
  {
    v8 = GetLastError();
    v6 = v8;
    v9 = v8 < 0;
    if ( v8 > 0 )
    {
      v6 = (unsigned __int16)v8 | 0x80070000;
      v9 = 1;
    }
    if ( !v9 )
    {
      v6 = -2147467259;
      goto LABEL_16;
    }
    goto LABEL_13;
  }
LABEL_2:
  v3 = TokenHandle;
LABEL_15:
  v6 = IsAppContainerToken(v3, a2);
LABEL_16:
  if ( TokenHandle )
    CloseHandle(TokenHandle);
  return v6;
}
