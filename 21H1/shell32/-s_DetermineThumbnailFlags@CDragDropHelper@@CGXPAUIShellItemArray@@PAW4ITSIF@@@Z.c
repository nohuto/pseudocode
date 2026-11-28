/*
 * XREFs of ?s_DetermineThumbnailFlags@CDragDropHelper@@CGXPAUIShellItemArray@@PAW4ITSIF@@@Z @ 0x69A91ABB
 * Callers:
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CGKPAX@Z @ 0x69A91C10 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetSetSettings@12 @ 0x69911620 (_SHGetSetSettings@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __fastcall CDragDropHelper::s_DetermineThumbnailFlags(int a1, int *a2)
{
  int v2; // ebx
  LPCWSTR pszPath; // [esp+10h] [ebp-30h] BYREF
  void *v6; // [esp+14h] [ebp-2Ch] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v7; // [esp+18h] [ebp-28h] BYREF
  int v8; // [esp+38h] [ebp-8h] BYREF

  v2 = 32;
  SHGetSetSettings(&v7, 0x1000000u, 0);
  if ( (*((_BYTE *)&v7 + 28) & 0x10) != 0 )
  {
    v2 = 33;
  }
  else if ( (*(int (__thiscall **)(_DWORD, int, _DWORD, void **))(*(_DWORD *)a1 + 32))(
              *(_DWORD *)(*(_DWORD *)a1 + 32),
              a1,
              0,
              &v6) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, int, LPCWSTR *))(*(_DWORD *)v6 + 20))(
           *(_DWORD *)(*(_DWORD *)v6 + 20),
           v6,
           -2147123200,
           &pszPath) >= 0 )
    {
      if ( PathIsNetworkPathW(pszPath) )
        v2 = 36;
      CoTaskMemFree((LPVOID)pszPath);
    }
    if ( (v2 & 4) == 0
      && (*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)v6 + 24))(
           *(_DWORD *)(*(_DWORD *)v6 + 24),
           v6,
           0x4000,
           &v8) >= 0
      && (v8 & 0x4000) != 0 )
    {
      v2 |= 4u;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  *a2 = v2;
}
