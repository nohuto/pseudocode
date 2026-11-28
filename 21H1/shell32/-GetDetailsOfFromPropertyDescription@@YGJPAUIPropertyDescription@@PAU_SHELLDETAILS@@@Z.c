/*
 * XREFs of ?GetDetailsOfFromPropertyDescription@@YGJPAUIPropertyDescription@@PAU_SHELLDETAILS@@@Z @ 0x69B49272
 * Callers:
 *     ?GetDetailsOfFromPropertyDescriptionList@@YGJPAUIPropertyDescriptionList@@IPAU_SHELLDETAILS@@@Z @ 0x69B49320 (-GetDetailsOfFromPropertyDescriptionList@@YGJPAUIPropertyDescriptionList@@IPAU_SHELLDETAILS@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetListViewFlagsFromPropertyDescription@@YGXPAUIPropertyDescription@@HPAH@Z @ 0x69B49688 (-GetListViewFlagsFromPropertyDescription@@YGXPAUIPropertyDescription@@HPAH@Z.c)
 */

HRESULT __fastcall GetDetailsOfFromPropertyDescription(int a1, struct IPropertyDescription *a2)
{
  HRESULT v4; // esi
  int v5; // eax
  LPWSTR *v7; // [esp-4h] [ebp-30h]
  int v8; // [esp+0h] [ebp-2Ch]
  int *v9; // [esp+4h] [ebp-28h]
  struct IPropertyDescription v10; // [esp+Ch] [ebp-20h] BYREF
  LPCWSTR psz; // [esp+10h] [ebp-1Ch] BYREF
  unsigned int v12[5]; // [esp+14h] [ebp-18h] BYREF

  v4 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a1 + 12))(
         *(_DWORD *)(*(_DWORD *)a1 + 12),
         a1,
         v12);
  if ( v4 >= 0 )
  {
    GetListViewFlagsFromPropertyDescription(&v10, v8, v9);
    a2->lpVtbl = v10.lpVtbl;
    (*(void (__thiscall **)(_DWORD, int, struct IPropertyDescription *))(*(_DWORD *)a1 + 40))(
      *(_DWORD *)(*(_DWORD *)a1 + 40),
      a1,
      a2 + 1);
    v5 = (*(int (__thiscall **)(_DWORD, int, LPCWSTR *))(*(_DWORD *)a1 + 24))(*(_DWORD *)(*(_DWORD *)a1 + 24), a1, &psz);
    a2[2].lpVtbl = 0;
    v7 = (LPWSTR *)&a2[3];
    if ( v5 < 0 )
    {
      return SHStrDupW(&pszSubIdList, v7);
    }
    else
    {
      v4 = SHStrDupW(psz, v7);
      CoTaskMemFree((LPVOID)psz);
    }
  }
  return v4;
}
