/*
 * XREFs of ?_IsDropTarget@CSendToMenu@@AAEHPAUIShellItem2@@@Z @ 0x69C6DCC4
 * Callers:
 *     ?_AddSendToItem@CSendToMenu@@AAEXPAUIShellItem2@@@Z @ 0x69C6D38C (-_AddSendToItem@CSendToMenu@@AAEXPAUIShellItem2@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?UnMarshalFromGIT@@YGJKABU_GUID@@PAPAX@Z @ 0x6994AFC3 (-UnMarshalFromGIT@@YGJKABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetKeyState@CSendToMenu@@AAEKXZ @ 0x69C6D934 (-_GetKeyState@CSendToMenu@@AAEKXZ.c)
 */

BOOL __thiscall CSendToMenu::_IsDropTarget(CSendToMenu *this, struct IShellItem2 *a2)
{
  BOOL v2; // edi
  struct IShellItem2Vtbl *lpVtbl; // eax
  CSendToMenu *v4; // ecx
  int (__thiscall *v5)(_DWORD, void *, void *, int, _DWORD, _DWORD, int *); // esi
  int KeyState; // eax
  const struct _GUID *v8; // [esp+0h] [ebp-20h]
  void **v9; // [esp+4h] [ebp-1Ch]
  BOOL v10; // [esp+8h] [ebp-18h]
  void *v11; // [esp+Ch] [ebp-14h] BYREF
  void *v12; // [esp+10h] [ebp-10h] BYREF
  int v13; // [esp+14h] [ebp-Ch] BYREF
  int v14; // [esp+18h] [ebp-8h] BYREF

  v14 = (int)this;
  v11 = a2;
  v2 = 0;
  lpVtbl = a2->lpVtbl;
  v13 = 0;
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem2 *, const PROPERTYKEY *const, BOOL *), struct IShellItem2 *, const PROPERTYKEY *, int *))lpVtbl->GetBool)(
         lpVtbl->GetBool,
         a2,
         &PKEY_IsSendToTarget,
         &v13) >= 0
    && v13
    && (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)v11 + 12))(
         *(_DWORD *)(*(_DWORD *)v11 + 12),
         v11,
         0,
         &BHID_SFUIObject,
         &_GUID_00000122_0000_0000_c000_000000000046,
         &v12) >= 0 )
  {
    if ( UnMarshalFromGIT((int)&_GUID_0000010e_0000_0000_c000_000000000046, *(_DWORD *)(v14 + 32), &v11, v8, v9) >= 0 )
    {
      v14 = 1;
      v5 = *(int (__thiscall **)(_DWORD, void *, void *, int, _DWORD, _DWORD, int *))(*(_DWORD *)v12 + 12);
      KeyState = CSendToMenu::_GetKeyState(v4);
      if ( v5(v5, v12, v11, KeyState, 0, 0, &v14) >= 0 )
      {
        v10 = v14 != 0;
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 20))(*(_DWORD *)(*(_DWORD *)v12 + 20), v12);
        v2 = v10;
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
  }
  return v2;
}
