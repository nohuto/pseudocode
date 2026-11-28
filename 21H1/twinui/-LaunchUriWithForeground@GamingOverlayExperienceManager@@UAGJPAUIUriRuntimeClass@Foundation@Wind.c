/*
 * XREFs of ?LaunchUriWithForeground@GamingOverlayExperienceManager@@UAGJPAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x102711F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __stdcall GamingOverlayExperienceManager::LaunchUriWithForeground(
        GamingOverlayExperienceManager *this,
        struct Windows::Foundation::IUriRuntimeClass *a2)
{
  void *v2; // eax
  signed int v3; // esi
  int v4; // edx
  const WCHAR *StringRawBuffer; // eax
  signed int v6; // eax
  unsigned int v8; // [esp+0h] [ebp-10h]
  const char *v9; // [esp+4h] [ebp-Ch]
  int v10; // [esp+8h] [ebp-8h]
  HSTRING string; // [esp+Ch] [ebp-4h] BYREF
  void *retaddr; // [esp+14h] [ebp+4h]

  v2 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 11) + 12))(
                 *(_DWORD *)(**((_DWORD **)this + 11) + 12),
                 *((_DWORD *)this + 11));
  if ( (int)v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v2,
      v8,
      v9,
      v10);
  WindowsDeleteString(0);
  string = 0;
  v3 = (*(int (__thiscall **)(_DWORD, struct Windows::Foundation::IUriRuntimeClass *, HSTRING *))(*(_DWORD *)a2 + 24))(
         *(_DWORD *)(*(_DWORD *)a2 + 24),
         a2,
         &string);
  if ( v3 < 0 )
  {
    v4 = 1920;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      v4,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (void *)v3,
      v8,
      v9,
      v10);
    goto LABEL_14;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
  v6 = (signed int)ShellExecuteW(0, L"open", StringRawBuffer, 0, 0, 1);
  v3 = v6;
  if ( v6 > 32 )
  {
    v3 = 0;
    goto LABEL_14;
  }
  if ( !v6 )
  {
    v3 = -2147024882;
LABEL_11:
    v4 = 1925;
    goto LABEL_12;
  }
  if ( v6 > 0 )
    v3 = (unsigned __int16)v6 | 0x80070000;
  if ( v3 < 0 )
    goto LABEL_11;
LABEL_14:
  WindowsDeleteString(string);
  return v3;
}
