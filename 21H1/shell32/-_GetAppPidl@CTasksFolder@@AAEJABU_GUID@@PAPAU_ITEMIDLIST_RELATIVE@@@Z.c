/*
 * XREFs of ?_GetAppPidl@CTasksFolder@@AAEJABU_GUID@@PAPAU_ITEMIDLIST_RELATIVE@@@Z @ 0x69B844F6
 * Callers:
 *     ?_GetItemIcon@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B84786 (-_GetItemIcon@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetItemInfotip@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAGI@Z @ 0x69B8484B (-_GetItemInfotip@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAGI@Z.c)
 *     ?_GetTaskAppName@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAUtagVARIANT@@@Z @ 0x69B849FD (-_GetTaskAppName@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CTasksFolder::_GetAppPidl(CTasksFolder *this, const struct _GUID *a2, struct _ITEMIDLIST_RELATIVE **a3)
{
  int result; // eax
  int (__thiscall *v5)(_DWORD, _DWORD, _DWORD, _DWORD, _WORD *, _DWORD, struct _ITEMIDLIST_RELATIVE **, _DWORD); // ecx
  int (__thiscall *v6)(_DWORD, _DWORD, _DWORD, _DWORD, _BYTE *, _DWORD, struct _ITEMIDLIST_RELATIVE **, _DWORD); // ecx
  _WORD v7[2]; // [esp+8h] [ebp-58h] BYREF
  _BYTE v8[80]; // [esp+Ch] [ebp-54h] BYREF

  v7[0] = 58;
  *a3 = 0;
  v7[1] = 58;
  result = SHStringFromGUIDW(a2, v8, 39);
  if ( result >= 0 )
  {
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _WORD *, _DWORD, struct _ITEMIDLIST_RELATIVE **, _DWORD))(**((_DWORD **)this + 12) + 12);
    result = v5(v5, *((_DWORD *)this + 12), 0, 0, v7, 0, a3, 0);
    if ( result < 0 )
    {
      v6 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _BYTE *, _DWORD, struct _ITEMIDLIST_RELATIVE **, _DWORD))(**((_DWORD **)this + 12) + 12);
      return v6(v6, *((_DWORD *)this + 12), 0, 0, v8, 0, a3, 0);
    }
  }
  return result;
}
