/*
 * XREFs of ?AreEditAndDisplaySchemesDifferent@@YGHPAUIActiveDesktop@@@Z @ 0x69C82AD4
 * Callers:
 *     ?MergeState@CDesktopIconPropSheetPage@@QAEJPAUIPropertyBag@@@Z @ 0x69C87041 (-MergeState@CDesktopIconPropSheetPage@@QAEJPAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __stdcall AreEditAndDisplaySchemesDifferent()
{
  BOOL v0; // edi
  void *v2; // [esp+8h] [ebp-41Ch] BYREF
  int v3; // [esp+Ch] [ebp-418h] BYREF
  WCHAR psz1[260]; // [esp+10h] [ebp-414h] BYREF
  WCHAR psz2[260]; // [esp+218h] [ebp-20Ch] BYREF

  v0 = 0;
  if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))g_pActiveDeskAdv)(
         **(_DWORD **)g_pActiveDeskAdv,
         g_pActiveDeskAdv,
         &_GUID_52502ee0_ec80_11d0_89ab_00c04fc2972d,
         &v2) >= 0 )
  {
    v3 = 260;
    if ( (*(int (__thiscall **)(_DWORD, void *, WCHAR *, int *, int))(*(_DWORD *)v2 + 24))(
           *(_DWORD *)(*(_DWORD *)v2 + 24),
           v2,
           psz2,
           &v3,
           10) >= 0 )
    {
      v3 = 260;
      if ( (*(int (__thiscall **)(_DWORD, void *, WCHAR *, int *, int))(*(_DWORD *)v2 + 24))(
             *(_DWORD *)(*(_DWORD *)v2 + 24),
             v2,
             psz1,
             &v3,
             9) >= 0 )
        v0 = StrCmpW(psz1, psz2) != 0;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  return v0;
}
