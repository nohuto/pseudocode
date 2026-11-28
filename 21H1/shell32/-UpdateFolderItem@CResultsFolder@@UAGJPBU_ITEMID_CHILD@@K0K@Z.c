/*
 * XREFs of ?UpdateFolderItem@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@K0K@Z @ 0x69BB40F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AddDataToIDList@CResultsFolder@@AAEJPBU_ITEMID_CHILD@@HPAPAU2@@Z @ 0x69BB41A0 (-_AddDataToIDList@CResultsFolder@@AAEJPBU_ITEMID_CHILD@@HPAPAU2@@Z.c)
 */

int __stdcall CResultsFolder::UpdateFolderItem(
        CResultsFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        const struct _ITEMID_CHILD *a4,
        unsigned int a5)
{
  int v5; // edi
  int (__thiscall *v6)(_DWORD, _DWORD, struct _ITEMID_CHILD *, LPVOID, struct _ITEMID_CHILD **); // ecx
  void (__thiscall *v7)(_DWORD, _DWORD, struct _ITEMID_CHILD *, struct _ITEMID_CHILD **); // ecx
  LPVOID pv; // [esp+Ch] [ebp-10h] BYREF
  struct _ITEMID_CHILD *v10; // [esp+10h] [ebp-Ch] BYREF
  struct _ITEMID_CHILD *v11; // [esp+14h] [ebp-8h] BYREF

  v11 = a4;
  v5 = CResultsFolder::_AddDataToIDList((CResultsFolder *)((char *)this - 32), a2, a3, &v10);
  if ( v5 >= 0 )
  {
    v5 = CResultsFolder::_AddDataToIDList((CResultsFolder *)((char *)this - 32), v11, a5, (struct _ITEMID_CHILD **)&pv);
    if ( v5 >= 0 )
    {
      v6 = *(int (__thiscall **)(_DWORD, _DWORD, struct _ITEMID_CHILD *, LPVOID, struct _ITEMID_CHILD **))(**((_DWORD **)this + 14) + 52);
      v5 = v6(v6, *((_DWORD *)this + 14), v10, pv, &v11);
      if ( v5 >= 0 )
      {
        v7 = *(void (__thiscall **)(_DWORD, _DWORD, struct _ITEMID_CHILD *, struct _ITEMID_CHILD **))(**((_DWORD **)this + 14) + 56);
        v7(v7, *((_DWORD *)this + 14), v10, &v11);
      }
      CoTaskMemFree(pv);
    }
    CoTaskMemFree(v10);
  }
  return v5;
}
