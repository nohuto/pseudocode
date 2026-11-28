/*
 * XREFs of ?_InitAutoComplete@CBrowseForFolder@@AAEJPAUHWND__@@@Z @ 0x69ABD4BF
 * Callers:
 *     ?_OnInitDialog@CBrowseForFolder@@AAEJPAUHWND__@@@Z @ 0x69ABDA58 (-_OnInitDialog@CBrowseForFolder@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IUnknown_SetOptions@@YGJPAUIUnknown@@K@Z @ 0x69ABC18B (-IUnknown_SetOptions@@YGJPAUIUnknown@@K@Z.c)
 *     ?_OnTreeSelectChange@CBrowseForFolder@@AAEJK@Z @ 0x69ABE507 (-_OnTreeSelectChange@CBrowseForFolder@@AAEJK@Z.c)
 */

HRESULT __thiscall CBrowseForFolder::_InitAutoComplete(LPVOID *this, HWND a2)
{
  int v2; // edi
  HRESULT Instance; // ebx
  LPVOID ppv; // [esp+14h] [ebp-8h] BYREF

  v2 = 0;
  Instance = CoCreateInstance(&CLSID_ACListISF, 0, 1u, &_GUID_000214ea_0000_0000_c000_000000000046, this + 5);
  if ( Instance >= 0 )
  {
    Instance = CoCreateInstance(&CLSID_AutoComplete, 0, 1u, &_GUID_eac04bc0_3791_11d2_bb95_0060977b464c, &ppv);
    if ( Instance >= 0 )
    {
      Instance = (*(int (__thiscall **)(_DWORD, LPVOID, HWND, LPVOID, _DWORD, _DWORD))(*(_DWORD *)ppv + 12))(
                   *(_DWORD *)(*(_DWORD *)ppv + 12),
                   ppv,
                   a2,
                   this[5],
                   0,
                   0);
      if ( SHRegGetBoolValueFromHKCUHKLM(
             L"Software\\Microsoft\\windows\\CurrentVersion\\Explorer\\AutoComplete",
             L"Append Completion",
             0) )
      {
        v2 = 2;
      }
      if ( SHRegGetBoolValueFromHKCUHKLM(
             L"Software\\Microsoft\\windows\\CurrentVersion\\Explorer\\AutoComplete",
             L"AutoSuggest",
             1) )
      {
        v2 |= 1u;
      }
      (*(void (__thiscall **)(_DWORD, LPVOID, int))(*(_DWORD *)ppv + 20))(*(_DWORD *)(*(_DWORD *)ppv + 20), ppv, v2);
      IUnknown_SetOptions((_DWORD **)this[5]);
      CBrowseForFolder::_OnTreeSelectChange((CBrowseForFolder *)this, 2u);
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  return Instance;
}
