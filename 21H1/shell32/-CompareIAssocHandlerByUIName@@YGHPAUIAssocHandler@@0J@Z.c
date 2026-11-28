/*
 * XREFs of ?CompareIAssocHandlerByUIName@@YGHPAUIAssocHandler@@0J@Z @ 0x69BA4130
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CompareIAssocHandlerByUIName(void *p1, void *p2, LPARAM lParam)
{
  int v3; // edi
  LPARAM v5; // [esp-4h] [ebp-1Ch]
  LPCWCH lpString1; // [esp+Ch] [ebp-Ch] BYREF
  LPCWCH lpString2; // [esp+10h] [ebp-8h] BYREF

  v3 = 0;
  if ( (*(int (__thiscall **)(_DWORD, void *, LPCWCH *))(*(_DWORD *)p1 + 16))(
         *(_DWORD *)(*(_DWORD *)p1 + 16),
         p1,
         &lpString1) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, LPCWCH *))(*(_DWORD *)p2 + 16))(
           *(_DWORD *)(*(_DWORD *)p2 + 16),
           p2,
           &lpString2) >= 0 )
    {
      LODWORD(v5) = 0;
      v3 = CompareStringEx(0, 1u, lpString1, -1, lpString2, -1, 0, 0, v5) - 2;
      CoTaskMemFree((LPVOID)lpString2);
    }
    CoTaskMemFree((LPVOID)lpString1);
  }
  return v3;
}
