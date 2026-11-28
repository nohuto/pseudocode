/*
 * XREFs of ?GetScopeAndSubQueries@CFolderShortcut@@UAGJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAPAUIScope@@PAPAUIShellItemArray@@@Z @ 0x69BB8060
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetTargetIDList@CFolderShortcut@@AAEJH@Z @ 0x69BB9675 (-_GetTargetIDList@CFolderShortcut@@AAEJH@Z.c)
 */

HRESULT __stdcall CFolderShortcut::GetScopeAndSubQueries(int a1, int a2, int a3, _DWORD *a4, _DWORD *a5)
{
  HRESULT TargetIDList; // edi
  LPVOID ppv; // [esp+10h] [ebp-8h] BYREF

  *a4 = 0;
  *a5 = 0;
  TargetIDList = CFolderShortcut::_GetTargetIDList((CFolderShortcut *)(a1 - 44), 0);
  if ( TargetIDList >= 0 )
  {
    TargetIDList = CoCreateInstance(&CLSID_ScopeFactory, 0, 1u, &_GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &ppv);
    if ( TargetIDList >= 0 )
    {
      TargetIDList = (*(int (__thiscall **)(_DWORD, LPVOID, int, int, int, int, int, GUID *, _DWORD *))(*(_DWORD *)ppv + 20))(
                       *(_DWORD *)(*(_DWORD *)ppv + 20),
                       ppv,
                       1,
                       a1 + 28,
                       1,
                       a2,
                       a3,
                       &_GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                       a4);
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  return TargetIDList;
}
