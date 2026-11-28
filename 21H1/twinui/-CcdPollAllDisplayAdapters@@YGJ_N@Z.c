/*
 * XREFs of ?CcdPollAllDisplayAdapters@@YGJ_N@Z @ 0x103E28F4
 * Callers:
 *     ?CcdSetDisplayProjectionMode@@YGJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z @ 0x103E295D (-CcdSetDisplayProjectionMode@@YGJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __cdecl CcdPollAllDisplayAdapters()
{
  HMODULE LibraryW; // eax
  HMODULE v1; // edi
  FARPROC D3DKMTPollDisplayChildren; // eax
  int v4; // esi
  _DWORD v5[2]; // [esp+4h] [ebp-8h] BYREF

  LibraryW = LoadLibraryW(L"gdi32.dll");
  v1 = LibraryW;
  if ( !LibraryW )
    return -2147467259;
  D3DKMTPollDisplayChildren = GetProcAddress(LibraryW, "D3DKMTPollDisplayChildren");
  if ( !D3DKMTPollDisplayChildren
    || (v4 = 0,
        v5[0] = 0,
        v5[1] = 30,
        ((int (__thiscall *)(FARPROC, _DWORD *))D3DKMTPollDisplayChildren)(D3DKMTPollDisplayChildren, v5) < 0) )
  {
    v4 = -2147467259;
  }
  FreeLibrary(v1);
  return v4;
}
