/*
 * XREFs of ?Advise@?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@UAGJPAUIUnknown@@PAK@Z @ 0x69C7DA00
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Add@CComDynamicUnkArray@ATL@@QAEKPAUIUnknown@@@Z @ 0x69C7D88F (-Add@CComDynamicUnkArray@ATL@@QAEKPAUIUnknown@@@Z.c)
 */

int __stdcall ATL::IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>::Advise(
        char *a1,
        _DWORD **a2,
        int *a3)
{
  int v3; // eax
  int v4; // edi
  int v5; // eax
  struct IUnknown *v7; // [esp+Ch] [ebp-18h] BYREF
  unsigned int v8[4]; // [esp+10h] [ebp-14h] BYREF

  if ( a3 )
    *a3 = 0;
  if ( a2 && a3 )
  {
    (*(void (__thiscall **)(_DWORD, char *, unsigned int *))(*(_DWORD *)a1 + 12))(
      *(_DWORD *)(*(_DWORD *)a1 + 12),
      a1,
      v8);
    v3 = ((int (__thiscall *)(_DWORD, _DWORD **, unsigned int *, struct IUnknown **))**a2)(**a2, a2, v8, &v7);
    v4 = v3;
    if ( v3 < 0 )
    {
      if ( v3 == -2147467262 )
        v4 = -2147220990;
      if ( v4 >= 0 )
        return v4;
    }
    else
    {
      v5 = ATL::CComDynamicUnkArray::Add((ATL::CComDynamicUnkArray *)(a1 + 4), v3, v7);
      *a3 = v5;
      if ( v5 )
        return 0;
      v4 = -2147220991;
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))v7->Release)(v7->Release, v7);
    }
    *a3 = 0;
    return v4;
  }
  return -2147467261;
}
