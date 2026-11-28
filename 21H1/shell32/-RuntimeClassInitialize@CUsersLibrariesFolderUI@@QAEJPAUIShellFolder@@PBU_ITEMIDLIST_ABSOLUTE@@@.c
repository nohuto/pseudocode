/*
 * XREFs of ?RuntimeClassInitialize@CUsersLibrariesFolderUI@@QAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AEF36D
 * Callers:
 *     ??$MakeAndInitialize@VCUsersLibrariesFolderUI@@V1@AAPAUIShellFolder@@AAPBU_ITEMIDLIST_ABSOLUTE@@@Details@WRL@Microsoft@@YGJPAPAVCUsersLibrariesFolderUI@@AAPAUIShellFolder@@AAPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AEECB7 (--$MakeAndInitialize@VCUsersLibrariesFolderUI@@V1@AAPAUIShellFolder@@AAPBU_ITEMIDLIST_ABSOLUTE@@.c)
 * Callees:
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ??4?$ComPtr@UIContextMenu@@@WRL@Microsoft@@QAEAAV012@PAUIContextMenu@@@Z @ 0x69AAED8C (--4-$ComPtr@UIContextMenu@@@WRL@Microsoft@@QAEAAV012@PAUIContextMenu@@@Z.c)
 */

int __thiscall CUsersLibrariesFolderUI::RuntimeClassInitialize(
        CUsersLibrariesFolderUI *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  int v4; // edi
  void *v5; // esi
  void **v7; // [esp+8h] [ebp-Ch]
  void *v8; // [esp+Ch] [ebp-8h] BYREF
  char v9; // [esp+10h] [ebp-4h]

  Microsoft::WRL::ComPtr<IContextMenu>::operator=((int *)this + 3, a2);
  v8 = 0;
  v7 = (void **)((char *)this + 16);
  v9 = 1;
  v4 = SHILClone(&v8, (unsigned __int16 *)a3, (int)this);
  if ( v9 )
  {
    v5 = *v7;
    *v7 = v8;
    if ( v5 )
      CoTaskMemFree(v5);
  }
  return v4;
}
