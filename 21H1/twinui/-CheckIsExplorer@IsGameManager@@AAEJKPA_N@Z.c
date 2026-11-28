/*
 * XREFs of ?CheckIsExplorer@IsGameManager@@AAEJKPA_N@Z @ 0x100B724F
 * Callers:
 *     ?IsWin32GameFromHwnd@IsGameManager@@UAGJPAUHWND__@@PAUGameConfigInfo@@@Z @ 0x100B7530 (-IsWin32GameFromHwnd@IsGameManager@@UAGJPAUHWND__@@PAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?GetPathProcessNameFromProcessId@IsGameManager@@UAGJKPAVString@Internal@Windows@@@Z @ 0x100B7300 (-GetPathProcessNameFromProcessId@IsGameManager@@UAGJKPAVString@Internal@Windows@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall IsGameManager::CheckIsExplorer(IsGameManager *this, unsigned int a2, bool *a3)
{
  int (__stdcall *v3)(IsGameManager *__hidden, unsigned int, struct Windows::Internal::String *); // esi
  void *PathProcessNameFromProcessId; // eax
  int v5; // edi
  int v6; // esi
  unsigned int v7; // esi
  const wchar_t *StringRawBuffer; // eax
  int v10; // eax
  unsigned int v11; // [esp+0h] [ebp-20h]
  const char *v12; // [esp+4h] [ebp-1Ch]
  int v13; // [esp+8h] [ebp-18h]
  HSTRING string[3]; // [esp+10h] [ebp-10h] BYREF
  int v15; // [esp+1Ch] [ebp-4h]

  string[0] = 0;
  v15 = 0;
  *a3 = 0;
  v3 = *(int (__stdcall **)(IsGameManager *__hidden, unsigned int, struct Windows::Internal::String *))(*(_DWORD *)this + 52);
  if ( v3 == IsGameManager::GetPathProcessNameFromProcessId )
    PathProcessNameFromProcessId = (void *)IsGameManager::GetPathProcessNameFromProcessId(
                                             this,
                                             a2,
                                             (struct Windows::Internal::String *)string);
  else
    PathProcessNameFromProcessId = (void *)((int (__thiscall *)(int (__stdcall *)(IsGameManager *__hidden, unsigned int, struct Windows::Internal::String *), IsGameManager *, unsigned int, HSTRING *))v3)(
                                             v3,
                                             this,
                                             a2,
                                             string);
  v5 = (int)PathProcessNameFromProcessId;
  v6 = -2147024891;
  if ( PathProcessNameFromProcessId != (void *)-2147024891 )
  {
    v6 = -2147024809;
    if ( PathProcessNameFromProcessId != (void *)-2147024809 )
    {
      if ( (int)PathProcessNameFromProcessId < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          PathProcessNameFromProcessId,
          v11,
          v12,
          v13);
        v6 = v5;
      }
      else
      {
        if ( !*a3 )
        {
          v7 = 0;
          do
          {
            if ( v7 >= 1 )
              break;
            StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string[0], 0);
            v10 = __wcsicmp(StringRawBuffer, (const wchar_t *)(&g_rgExplorerApps)[v7++]);
            LOBYTE(v10) = v10 == 0;
            *a3 = v10;
          }
          while ( !(_BYTE)v10 );
        }
        v6 = 0;
      }
    }
  }
  v15 = -1;
  if ( string[0] )
    WindowsDeleteString(string[0]);
  return v6;
}
