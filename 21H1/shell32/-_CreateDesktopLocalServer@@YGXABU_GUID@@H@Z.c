/*
 * XREFs of ?_CreateDesktopLocalServer@@YGXABU_GUID@@H@Z @ 0x699287D6
 * Callers:
 *     _SHCreateLocalServerRunDll@16 @ 0x698F9C40 (_SHCreateLocalServerRunDll@16.c)
 *     _SHCreateLocalServer@16 @ 0x698FB990 (_SHCreateLocalServer@16.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     ?_LocalServerThread@@YGKPAX@Z @ 0x69964180 (-_LocalServerThread@@YGKPAX@Z.c)
 *     ?_SetThreadID@@YGKPAX@Z @ 0x69967ED0 (-_SetThreadID@@YGKPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __fastcall _CreateDesktopLocalServer(UINT a1, int a2)
{
  int v2; // edi
  unsigned int v4; // esi
  HWND ShellWindow; // eax
  _DWORD *v6; // eax
  void *v7; // esi
  WPARAM v8; // [esp-14h] [ebp-28h]
  SIZE_T v9; // [esp-4h] [ebp-18h]
  struct _GUID *v10; // [esp+4h] [ebp-10h]
  UINT fuFlags; // [esp+Ch] [ebp-8h] BYREF

  v2 = 0;
  fuFlags = a1;
  v4 = 0;
  while ( !IsEqualGUID((const struct _GUID *)HIDWORD(v9), v10) )
  {
    v4 += 12;
    ++v2;
    if ( v4 >= 0xF0 )
      return;
  }
  ShellWindow = GetShellWindow();
  if ( !ShellWindow
    || (HIDWORD(v8) = v2,
        LODWORD(v8) = 1,
        !(unsigned int)SendMessageTimeoutW(
                         ShellWindow,
                         0x418u,
                         v8,
                         0x271000000003LL,
                         (UINT)&fuFlags,
                         HIDWORD(v9),
                         (PDWORD_PTR)&v10->Data1)) )
  {
LABEL_9:
    if ( !a2 )
      return;
    goto LABEL_12;
  }
  if ( !a2 || fuFlags )
  {
    a2 = 0;
    goto LABEL_9;
  }
LABEL_12:
  LODWORD(v9) = 20;
  v6 = LocalAlloc(0x40u, v9);
  v7 = v6;
  if ( v6 )
  {
    *v6 = v2;
    if ( byte_69D41990[12 * v2] )
      CoInitializeEx(0, 4u);
    else
      SHCoInitialize();
    _SetThreadID(v7);
    _LocalServerThread(v7);
    CoUninitialize();
  }
}
