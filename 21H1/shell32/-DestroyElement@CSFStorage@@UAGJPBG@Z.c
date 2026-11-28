/*
 * XREFs of ?DestroyElement@CSFStorage@@UAGJPBG@Z @ 0x69C43390
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ParseAndVerify@CSFStorage@@AAEJPBGPAUIBindCtx@@PAPAU_ITEMID_CHILD@@@Z @ 0x69C43BF1 (-_ParseAndVerify@CSFStorage@@AAEJPBGPAUIBindCtx@@PAPAU_ITEMID_CHILD@@@Z.c)
 */

int __stdcall CSFStorage::DestroyElement(CSFStorage *this, unsigned __int16 *a2)
{
  int v2; // esi
  LPVOID pv; // [esp+8h] [ebp-4h] BYREF

  v2 = CSFStorage::_ParseAndVerify((CSFStorage *)((char *)this - 4), a2, 0, (struct _ITEMID_CHILD **)&pv);
  if ( v2 >= 0 )
  {
    v2 = (*(int (__thiscall **)(char *, LPVOID))(*((_DWORD *)this - 1) + 80))((char *)this - 4, pv);
    CoTaskMemFree(pv);
  }
  return v2;
}
