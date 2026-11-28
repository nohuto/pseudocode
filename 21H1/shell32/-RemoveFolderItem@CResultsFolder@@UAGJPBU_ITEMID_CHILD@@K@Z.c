/*
 * XREFs of ?RemoveFolderItem@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@K@Z @ 0x69BB3C80
 * Callers:
 *     ?RemoveIDList@CResultsFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BB3D00 (-RemoveIDList@CResultsFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AddDataToIDList@CResultsFolder@@AAEJPBU_ITEMID_CHILD@@HPAPAU2@@Z @ 0x69BB41A0 (-_AddDataToIDList@CResultsFolder@@AAEJPBU_ITEMID_CHILD@@HPAPAU2@@Z.c)
 */

int __stdcall CResultsFolder::RemoveFolderItem(CResultsFolder *this, const struct _ITEMID_CHILD *a2, unsigned int a3)
{
  int v3; // esi
  int (__thiscall *v4)(_DWORD, _DWORD, LPVOID, _BYTE *); // ecx
  LPVOID pv; // [esp+8h] [ebp-Ch] BYREF
  _BYTE v7[4]; // [esp+Ch] [ebp-8h] BYREF

  v3 = -2147467259;
  if ( *((_DWORD *)this + 14) )
  {
    v3 = CResultsFolder::_AddDataToIDList((CResultsFolder *)((char *)this - 32), a2, a3, (struct _ITEMID_CHILD **)&pv);
    if ( v3 >= 0 )
    {
      v4 = *(int (__thiscall **)(_DWORD, _DWORD, LPVOID, _BYTE *))(**((_DWORD **)this + 14) + 40);
      v3 = v4(v4, *((_DWORD *)this + 14), pv, v7);
      CoTaskMemFree(pv);
    }
  }
  return v3;
}
