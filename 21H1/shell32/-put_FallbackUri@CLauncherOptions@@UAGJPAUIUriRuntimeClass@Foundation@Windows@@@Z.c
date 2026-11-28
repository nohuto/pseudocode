/*
 * XREFs of ?put_FallbackUri@CLauncherOptions@@UAGJPAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x69ACF8B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QAE@XZ @ 0x69A1D5E5 (--1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QAE@XZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QAE?AVSyncLockExclusive@Details@234@XZ @ 0x69A6EB2C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QAE-AVSyncLockExclusive@Details@234@XZ.c)
 *     ??$?0$0EJ@@StringReference@Internal@Windows@@QAE@AAY0EJ@$$CBG@Z @ 0x69AC96AF (--$-0$0EJ@@StringReference@Internal@Windows@@QAE@AAY0EJ@$$CBG@Z.c)
 *     ??4?$ComPtr@UIInspectable@@@WRL@Microsoft@@QAEAAV012@PAUIInspectable@@@Z @ 0x69AC9F2D (--4-$ComPtr@UIInspectable@@@WRL@Microsoft@@QAEAAV012@PAUIInspectable@@@Z.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QBEJPAPBG@Z @ 0x69ACAD34 (-GetLpcwstr@String@Internal@Windows@@QBEJPAPBG@Z.c)
 *     ?_StringEquals@CLauncherOptions@@AAE_NPBG0@Z @ 0x69ACF56A (-_StringEquals@CLauncherOptions@@AAE_NPBG0@Z.c)
 */

int __stdcall CLauncherOptions::put_FallbackUri(
        CLauncherOptions *this,
        struct Windows::Foundation::IUriRuntimeClass *a2)
{
  int Lpcwstr; // esi
  CLauncherOptions *v3; // ecx
  CLauncherOptions *v4; // ecx
  CLauncherOptions *v5; // ecx
  const unsigned __int16 *v6; // ecx
  HSTRING *v7; // eax
  HSTRING v9; // [esp+10h] [ebp-30h] BYREF
  LPCWCH lpString1; // [esp+28h] [ebp-18h] BYREF
  HSTRING string[5]; // [esp+2Ch] [ebp-14h] BYREF

  Lpcwstr = 0;
  if ( !a2 )
    goto LABEL_11;
  string[0] = 0;
  string[4] = 0;
  Lpcwstr = (*(int (__thiscall **)(_DWORD, struct Windows::Foundation::IUriRuntimeClass *, HSTRING *))(*(_DWORD *)a2 + 68))(
              *(_DWORD *)(*(_DWORD *)a2 + 68),
              a2,
              string);
  if ( Lpcwstr >= 0 )
  {
    Lpcwstr = Windows::Internal::String::GetLpcwstr(string, &lpString1);
    if ( Lpcwstr >= 0
      && !CLauncherOptions::_StringEquals(v3, lpString1, L"http")
      && !CLauncherOptions::_StringEquals(v4, lpString1, L"https")
      && !CLauncherOptions::_StringEquals(v5, lpString1, L"ms-windows-store") )
    {
      Lpcwstr = -2147024809;
      v7 = Windows::Internal::StringReference::StringReference(&v9, (const unsigned __int16 (*)[73])v6);
      RoOriginateError(-2147024809, *v7);
    }
  }
  if ( string[0] )
    WindowsDeleteString(string[0]);
  if ( Lpcwstr >= 0 )
  {
LABEL_11:
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 27, (RTL_SRWLOCK **)&lpString1);
    Microsoft::WRL::ComPtr<IInspectable>::operator=((int *)this + 33, (int)a2);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive((PSRWLOCK *)&lpString1);
  }
  return Lpcwstr;
}
