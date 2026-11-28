/*
 * XREFs of ?AddFolderItem@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@KPAPAU2@@Z @ 0x69BB1E70
 * Callers:
 *     ?AddIDList@CResultsFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU_ITEMID_CHILD@@@Z @ 0x69BB1F00 (-AddIDList@CResultsFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_UnwrapItemAndAdd@CResultsFolder@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PAPAU3@@Z @ 0x69BB470F (-_UnwrapItemAndAdd@CResultsFolder@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PAPAU3@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AddDataToIDList@CResultsFolder@@AAEJPBU_ITEMID_CHILD@@HPAPAU2@@Z @ 0x69BB41A0 (-_AddDataToIDList@CResultsFolder@@AAEJPBU_ITEMID_CHILD@@HPAPAU2@@Z.c)
 */

int __stdcall CResultsFolder::AddFolderItem(
        CResultsFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _ITEMID_CHILD **a4)
{
  int v4; // esi
  struct _ITEMID_CHILD *v5; // ebx
  LPVOID pv; // [esp+Ch] [ebp-Ch] BYREF
  _BYTE v8[4]; // [esp+10h] [ebp-8h] BYREF

  if ( a4 )
    *a4 = 0;
  v4 = -2147467259;
  if ( *((_DWORD *)this + 14) )
  {
    v4 = CResultsFolder::_AddDataToIDList((CResultsFolder *)((char *)this - 32), a2, a3, (struct _ITEMID_CHILD **)&pv);
    if ( v4 >= 0 )
    {
      v5 = (struct _ITEMID_CHILD *)pv;
      v4 = (*(int (__thiscall **)(_DWORD, _DWORD, LPVOID, _BYTE *))(**((_DWORD **)this + 14) + 32))(
             *(_DWORD *)(**((_DWORD **)this + 14) + 32),
             *((_DWORD *)this + 14),
             pv,
             v8);
      if ( v4 >= 0 && a4 )
      {
        *a4 = v5;
        v5 = 0;
      }
      CoTaskMemFree(v5);
    }
  }
  return v4;
}
