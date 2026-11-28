/*
 * XREFs of _IsolationAwareLoadLibraryExW@12 @ 0x103C2F31
 * Callers:
 *     ?Initialize@CHardwareButtonFlyout@@AAEJXZ @ 0x103C0878 (-Initialize@CHardwareButtonFlyout@@AAEJXZ.c)
 * Callees:
 *     __SEH_prolog4 @ 0x101269B0 (__SEH_prolog4.c)
 *     _IsolationAwareDeactivateActCtx@8 @ 0x103C2DBA (_IsolationAwareDeactivateActCtx@8.c)
 *     _IsolationAwareLoadLibraryExW@12 @ 0x103C2F31 (_IsolationAwareLoadLibraryExW@12.c)
 *     _IsolationAwarePrivatenPgViNgRzlnPgpgk@4 @ 0x103C2FD5 (_IsolationAwarePrivatenPgViNgRzlnPgpgk@4.c)
 */

int __stdcall IsolationAwareLoadLibraryExW(int a1)
{
  int v1; // esi
  int result; // eax
  HMODULE Library; // eax
  int v4; // ecx
  HMODULE v5; // edi
  DWORD LastError; // ebx
  int v7; // [esp+10h] [ebp-20h] BYREF
  HMODULE v8; // [esp+14h] [ebp-1Ch]
  CPPEH_RECORD ms_exc; // [esp+18h] [ebp-18h]

  v1 = 0;
  v8 = 0;
  v7 = 0;
  if ( IsolationAwarePrivateT_SAbnPgpgk
    || IsolationAwarePrivateT_SqbjaYRiRY
    || (result = IsolationAwarePrivatenPgViNgRzlnPgpgk(&v7)) != 0 )
  {
    ms_exc.registration.TryLevel = 0;
    Library = LoadLibraryExW(L"imageres.dll", 0, 2u);
    v5 = Library;
    v8 = Library;
    ms_exc.registration.TryLevel = -2;
    if ( !IsolationAwarePrivateT_SAbnPgpgk || !IsolationAwarePrivateT_SqbjaYRiRY )
    {
      if ( Library )
      {
        LastError = 0;
      }
      else
      {
        v1 = 1;
        LastError = GetLastError();
      }
      IsolationAwareDeactivateActCtx(v4, v7);
      if ( v1 )
        SetLastError(LastError);
    }
    return (int)v5;
  }
  return result;
}
