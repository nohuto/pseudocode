/*
 * XREFs of ?GetPathProcessNameFromProcessId@IsGameManager@@UAGJKPAVString@Internal@Windows@@@Z @ 0x100B7300
 * Callers:
 *     ?CheckIsExplorer@IsGameManager@@AAEJKPA_N@Z @ 0x100B724F (-CheckIsExplorer@IsGameManager@@AAEJKPA_N@Z.c)
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z @ 0x100B57AE (-_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z.c)
 *     ?GetProcessFullPathFromProcessId@IsGameManager@@AAEJKPAVString@Internal@Windows@@@Z @ 0x100B7378 (-GetProcessFullPathFromProcessId@IsGameManager@@AAEJKPAVString@Internal@Windows@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

HRESULT __thiscall IsGameManager::GetPathProcessNameFromProcessId(
        IsGameManager *ecx0,
        IsGameManager *this,
        DWORD dwProcessId,
        HSTRING *a4)
{
  HRESULT ProcessFullPathFromProcessId; // edi
  HSTRING v5; // esi
  const wchar_t *StringRawBuffer; // eax
  wchar_t *v7; // eax
  const WCHAR *v8; // eax
  unsigned int v10; // [esp+0h] [ebp-Ch]
  const char *v11; // [esp+4h] [ebp-8h]
  HSTRING string; // [esp+8h] [ebp-4h] BYREF

  string = 0;
  ProcessFullPathFromProcessId = IsGameManager::GetProcessFullPathFromProcessId(
                                   ecx0,
                                   dwProcessId,
                                   (struct Windows::Internal::String *)&string);
  if ( ProcessFullPathFromProcessId >= 0 )
  {
    v5 = string;
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0);
    v7 = _wcsrchr(StringRawBuffer, 0x5Cu);
    if ( v7 )
      v8 = (const WCHAR *)(v7 + 1);
    else
      v8 = WindowsGetStringRawBuffer(v5, 0);
    if ( v8 )
      ProcessFullPathFromProcessId = Windows::Internal::String::_InitializeHelper(a4, v8);
    else
      ProcessFullPathFromProcessId = -2147467261;
    if ( ProcessFullPathFromProcessId >= 0 )
    {
      ProcessFullPathFromProcessId = 0;
      goto LABEL_8;
    }
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (void *)ProcessFullPathFromProcessId,
      v10,
      v11,
      (int)string);
  }
  v5 = string;
LABEL_8:
  if ( v5 )
    WindowsDeleteString(v5);
  return ProcessFullPathFromProcessId;
}
