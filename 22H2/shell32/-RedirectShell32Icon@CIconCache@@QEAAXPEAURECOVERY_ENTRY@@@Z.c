/*
 * XREFs of ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z @ 0x180061A68
 * Callers:
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x180063890 (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x180063B60 (Shell_GetCachedImageIndexW.c)
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x180064100 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 * Callees:
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x18006304C (-LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z.c)
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x180063F90 (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 */

void __fastcall CIconCache::RedirectShell32Icon(struct _HashTable ***this, struct RECOVERY_ENTRY *a2)
{
  __int64 v2; // rbx
  const unsigned __int16 *v5; // rax
  struct _SHSTOCKICONINFO v6; // [rsp+20h] [rbp-238h] BYREF

  v2 = *((int *)a2 + 4);
  if ( (unsigned int)v2 > 0xB4 || (byte_18061DC56[8 * v2] & 1) == 0 )
    LODWORD(v2) = -1;
  if ( (_DWORD)v2 != -1 )
  {
    memset_0(&v6, 0, sizeof(v6));
    if ( (int)GetShellIconLocation((enum SHSTOCKICONID)v2, &v6) >= 0 )
    {
      v5 = LowercaseHashItem(
             (const unsigned __int16 *(*)(struct _HashTable **, const unsigned __int16 *))AddHashItem,
             this[7],
             v6.szPath);
      if ( v5 )
      {
        *((_QWORD *)a2 + 1) = v5;
        *((_DWORD *)a2 + 4) = v6.iIcon;
      }
    }
  }
}
