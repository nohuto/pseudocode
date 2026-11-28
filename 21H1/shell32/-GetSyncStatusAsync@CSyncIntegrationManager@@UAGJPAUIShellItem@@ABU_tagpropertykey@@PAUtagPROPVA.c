/*
 * XREFs of ?GetSyncStatusAsync@CSyncIntegrationManager@@UAGJPAUIShellItem@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69CFB4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 */

HRESULT __stdcall CSyncIntegrationManager::GetSyncStatusAsync(
        CSyncIntegrationManager *this,
        IUnknown *punk,
        const struct _tagpropertykey *a3,
        struct tagPROPVARIANT *a4)
{
  HRESULT v4; // esi
  LPITEMIDLIST ppidl; // [esp+8h] [ebp-4h] BYREF

  *(_QWORD *)&a4->vt = 0LL;
  a4->hVal.QuadPart = 0LL;
  v4 = SHGetIDListFromObject(punk, &ppidl);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, char *, LPITEMIDLIST, int, const struct _tagpropertykey *, struct tagPROPVARIANT *))(*((_DWORD *)this + 1) + 20))(
           *(_DWORD *)(*((_DWORD *)this + 1) + 20),
           (char *)this + 4,
           ppidl,
           1,
           a3,
           a4);
    CoTaskMemFree(ppidl);
  }
  return v4;
}
