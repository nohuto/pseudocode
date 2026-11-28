/*
 * XREFs of ?GetUIObjectOf@CLocationFolderUI@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69CA38B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?_HandleContextMenu@CLocationFolderUI@@AAEJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69CA39B3 (-_HandleContextMenu@CLocationFolderUI@@AAEJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CLocationFolderUI::GetUIObjectOf(
        CLocationFolderUI *this,
        HWND a2,
        UINT cidl,
        struct _ITEMID_CHILD **a4,
        const struct _GUID *a5,
        unsigned int *a6,
        void **a7)
{
  int v7; // esi
  const struct _GUID *v9; // [esp+0h] [ebp-8h]
  const struct _GUID *v10; // [esp+4h] [ebp-4h]

  v7 = -2147467263;
  *a7 = 0;
  if ( IsEqualGUID(v9, v10) )
    return CLocationFolderUI::_HandleContextMenu(this, a2, cidl, a4, a5, a7);
  return v7;
}
