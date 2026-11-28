/*
 * XREFs of ?RenameElement@CSFStorage@@UAGJPBG0@Z @ 0x69C43670
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ParseAndVerify@CSFStorage@@AAEJPBGPAUIBindCtx@@PAPAU_ITEMID_CHILD@@@Z @ 0x69C43BF1 (-_ParseAndVerify@CSFStorage@@AAEJPBGPAUIBindCtx@@PAPAU_ITEMID_CHILD@@@Z.c)
 */

int __stdcall CSFStorage::RenameElement(CSFStorage *this, unsigned __int16 *a2, const unsigned __int16 *a3)
{
  int v3; // esi
  LPVOID pv; // [esp+8h] [ebp-4h] BYREF

  v3 = CSFStorage::_ParseAndVerify((CSFStorage *)((char *)this - 4), a2, 0, (struct _ITEMID_CHILD **)&pv);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, char *, _DWORD, LPVOID, const unsigned __int16 *, int, _DWORD))(*((_DWORD *)this - 1) + 48))(
           *(_DWORD *)(*((_DWORD *)this - 1) + 48),
           (char *)this - 4,
           0,
           pv,
           a3,
           0x8000,
           0);
    CoTaskMemFree(pv);
  }
  return v3;
}
