/*
 * XREFs of ?Next@CAutoComplete@@UAGJKPAPAGPAK@Z @ 0x69BA0F50
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CAutoComplete::Next(LPCWSTR *this, unsigned int a2, unsigned __int16 **a3, unsigned int *a4)
{
  CAutoComplete *v4; // esi
  int result; // eax
  int v6; // eax
  PCWSTR psz2; // [esp+14h] [ebp-Ch] BYREF
  _BYTE v8[4]; // [esp+18h] [ebp-8h] BYREF

  v4 = (CAutoComplete *)this;
  if ( a4 )
    *a4 = 0;
  if ( !a3 )
    return -2147024809;
  *a3 = 0;
  if ( !a2 || !this[298] )
    return -2147024809;
  while ( 1 )
  {
    result = (*(int (__thiscall **)(_DWORD, _DWORD, int, PCWSTR *, _BYTE *))(**((_DWORD **)v4 + 298) + 12))(
               *(_DWORD *)(**((_DWORD **)v4 + 298) + 12),
               *((_DWORD *)v4 + 298),
               1,
               &psz2,
               v8);
    if ( result )
      break;
    v4 = (CAutoComplete *)this;
    v6 = lstrlenW(this[299]);
    if ( !StrCmpNIW(this[299], psz2, v6) )
    {
      *a3 = (unsigned __int16 *)psz2;
      result = 0;
      if ( a4 )
        *a4 = 1;
      return result;
    }
    CoTaskMemFree((LPVOID)psz2);
  }
  return result;
}
