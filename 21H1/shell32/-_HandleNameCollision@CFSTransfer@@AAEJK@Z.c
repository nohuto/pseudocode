/*
 * XREFs of ?_HandleNameCollision@CFSTransfer@@AAEJK@Z @ 0x69C1869E
 * Callers:
 *     ?_HandleBaseApiErrorsDest@CFSTransfer@@AAEJJK@Z @ 0x69C182DD (-_HandleBaseApiErrorsDest@CFSTransfer@@AAEJJK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IShellItem_GetFindData@@YGJPAUIShellItem@@PAU_WIN32_FIND_DATAW@@@Z @ 0x69AC7A3F (-IShellItem_GetFindData@@YGJPAUIShellItem@@PAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?ResolveShortNameCollisions@@YGHPBG0PBU_WIN32_FIND_DATAW@@@Z @ 0x69C15796 (-ResolveShortNameCollisions@@YGHPBG0PBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_GetItemDest@CFSTransfer@@AAEJPBGKPAPAUIShellItem@@@Z @ 0x69C17FC9 (-_GetItemDest@CFSTransfer@@AAEJPBGKPAPAUIShellItem@@@Z.c)
 *     ?_MakeUniqueDestName@CFSTransfer@@AAE_NXZ @ 0x69C1939A (-_MakeUniqueDestName@CFSTransfer@@AAE_NXZ.c)
 */

int __thiscall CFSTransfer::_HandleNameCollision(CFSTransfer *this, char a2)
{
  int v3; // edi
  const unsigned __int16 *v5; // [esp+0h] [ebp-26Ch]
  const struct _WIN32_FIND_DATAW *v6; // [esp+4h] [ebp-268h]
  struct IShellItem *v7; // [esp+Ch] [ebp-260h] BYREF
  unsigned __int16 v8[298]; // [esp+10h] [ebp-25Ch] BYREF

  v3 = 2555907;
  if ( !*((_DWORD *)this + 24) )
  {
    *((_DWORD *)this + 24) = 1;
    if ( StrCmpICW((LPCWSTR)this + 82, L"desktop.ini") )
    {
      if ( (a2 & 1) != 0
        && *((_DWORD *)this + 37)
        && CFSTransfer::_GetItemDest(this, (const unsigned __int16 *)this + 82, 0, &v7) >= 0 )
      {
        IShellItem_GetFindData(v7, v8);
        if ( ResolveShortNameCollisions((char *)this + 164, *((const WCHAR **)this + 37), v8, v5, v6)
          || CFSTransfer::_MakeUniqueDestName(this) )
        {
          v3 = 2555908;
        }
        ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v7->lpVtbl->Release)(
          v7->lpVtbl->Release,
          v7);
      }
    }
  }
  return v3;
}
