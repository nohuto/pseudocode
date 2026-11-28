/*
 * XREFs of ?_RemoveExtraSections@CFileSource@@AAEXPAUICachedPrivateProfile@@K@Z @ 0x69CFA0A8
 * Callers:
 *     ?Save@CFileSource@@QAEJPAUICachedPrivateProfile@@@Z @ 0x69CF9A33 (-Save@CFileSource@@QAEJPAUICachedPrivateProfile@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CFileSource::_RemoveExtraSections(CFileSource *this, struct ICachedPrivateProfile *a2, va_list a3)
{
  int v4; // esi
  LPVOID pv; // [esp+Ch] [ebp-28h] BYREF
  unsigned __int16 v6[16]; // [esp+10h] [ebp-24h] BYREF

  do
  {
    v4 = StringCchPrintfW(a3, v6, 16, L"%s%u", L"Slideshow", a3);
    if ( v4 >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, struct ICachedPrivateProfile *, unsigned __int16 *, LPVOID *))(*(_DWORD *)a2 + 28))(
             *(_DWORD *)(*(_DWORD *)a2 + 28),
             a2,
             v6,
             &pv);
      if ( v4 >= 0 )
      {
        v4 = (*(int (__thiscall **)(_DWORD, struct ICachedPrivateProfile *, unsigned __int16 *, _DWORD))(*(_DWORD *)a2 + 44))(
               *(_DWORD *)(*(_DWORD *)a2 + 44),
               a2,
               v6,
               0);
        CoTaskMemFree(pv);
      }
    }
    ++a3;
  }
  while ( v4 >= 0 );
}
