/*
 * XREFs of ?GetFolderTargetInfo@CFolderShortcut@@UAGJPAU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x69BB7A70
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __stdcall CFolderShortcut::GetFolderTargetInfo(CFolderShortcut *this, struct _PERSIST_FOLDER_TARGET_INFO *a2)
{
  int v2; // edi
  unsigned __int16 *v3; // ecx
  int result; // eax
  size_t v5; // [esp-4h] [ebp-Ch]

  LODWORD(v5) = 1052;
  v2 = 0;
  memset(a2, 0, v5);
  v3 = (unsigned __int16 *)*((_DWORD *)this + 18);
  if ( v3 )
    v2 = SHILClone(a2, v3, (int)a2);
  a2->dwAttributes = -1;
  result = v2;
  a2->csidl = -1;
  return result;
}
