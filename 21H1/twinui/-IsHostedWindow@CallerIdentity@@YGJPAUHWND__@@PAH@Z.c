/*
 * XREFs of ?IsHostedWindow@CallerIdentity@@YGJPAUHWND__@@PAH@Z @ 0x103E4AAC
 * Callers:
 *     ?Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UAGJXZ @ 0x103B0C40 (-Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UAGJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __fastcall CallerIdentity::IsHostedWindow(HWND Window, _DWORD *a2)
{
  HANDLE CurrentProcess; // eax
  HANDLE v5; // edi
  int v7; // [esp+Ch] [ebp-220h] BYREF
  int v8; // [esp+14h] [ebp-218h] BYREF
  DWORD dwProcessId; // [esp+1Ch] [ebp-210h] BYREF
  WCHAR ClassName[260]; // [esp+20h] [ebp-20Ch] BYREF

  *a2 = 0;
  do
  {
    if ( !Window )
      break;
    if ( GetClassNameW(Window, ClassName, 260) > 0
      && CompareStringOrdinal(ClassName, -1, L"ApplicationHostBridgeWindow", -1, 1) == 2 )
    {
      CurrentProcess = GetCurrentProcess();
      if ( GetProcessUIContextInformation(CurrentProcess, &v8) && v8 == 2 )
      {
        if ( GetWindowThreadProcessId(Window, &dwProcessId) )
        {
          v5 = OpenProcess(0x1000u, 0, dwProcessId);
          if ( v5 )
          {
            if ( GetProcessUIContextInformation(v5, &v7) )
              *a2 = v7 == 2;
            CloseHandle(v5);
          }
        }
      }
      else
      {
        *a2 = 1;
      }
    }
    Window = GetWindow(Window, 4u);
  }
  while ( !*a2 );
  return 0;
}
