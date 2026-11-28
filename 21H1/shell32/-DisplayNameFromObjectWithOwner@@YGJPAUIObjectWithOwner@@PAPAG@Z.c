/*
 * XREFs of ?DisplayNameFromObjectWithOwner@@YGJPAUIObjectWithOwner@@PAPAG@Z @ 0x69B89865
 * Callers:
 *     ?IUnknown_GetOwnerDisplayName@@YGJPAUIUnknown@@PAPAG@Z @ 0x69B8B7A6 (-IUnknown_GetOwnerDisplayName@@YGJPAUIUnknown@@PAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetUserNameFromOnlineProvider@@YGJPBGPAPAG@Z @ 0x69CF5ACD (-GetUserNameFromOnlineProvider@@YGJPBGPAPAG@Z.c)
 */

int __fastcall DisplayNameFromObjectWithOwner(int a1, LPVOID *a2)
{
  void *v3; // edi
  int v4; // esi
  int UserNameFromOnlineProvider; // eax
  const unsigned __int16 *v7; // [esp+0h] [ebp-18h]
  unsigned __int16 **v8; // [esp+4h] [ebp-14h]
  LPVOID v9; // [esp+Ch] [ebp-Ch] BYREF
  LPVOID pv; // [esp+10h] [ebp-8h] BYREF

  v3 = 0;
  *a2 = 0;
  v4 = (*(int (__thiscall **)(_DWORD, int, LPVOID *, _DWORD, _DWORD, LPVOID *, _DWORD))(*(_DWORD *)a1 + 12))(
         *(_DWORD *)(*(_DWORD *)a1 + 12),
         a1,
         &pv,
         0,
         0,
         &v9,
         0);
  if ( v4 >= 0 )
  {
    if ( v9 )
    {
      UserNameFromOnlineProvider = GetUserNameFromOnlineProvider(v7, v8);
      v3 = pv;
      v4 = UserNameFromOnlineProvider;
    }
    else
    {
      *a2 = pv;
      pv = 0;
    }
    CoTaskMemFree(v3);
    CoTaskMemFree(v9);
  }
  return v4;
}
