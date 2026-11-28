/*
 * XREFs of ?s_CreateInstance@CEnumNewItemSubCommands@@SGJPBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z @ 0x69C7C610
 * Callers:
 *     ?EnumSubCommands@CNewItemCommand@@UAGJPAPAUIEnumExplorerCommand@@@Z @ 0x69C77010 (-EnumSubCommands@CNewItemCommand@@UAGJPAPAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@CEnumNewItemSubCommands@@UAGKXZ @ 0x69C782B0 (-Release@CEnumNewItemSubCommands@@UAGKXZ.c)
 */

int __userpurge CEnumNewItemSubCommands::s_CreateInstance@<eax>(
        unsigned __int16 *a1@<ecx>,
        void **ppv,
        const struct _GUID *a3,
        void **a4)
{
  _DWORD *v5; // esi
  int v6; // edi

  v5 = operator new(0x18u);
  if ( v5 )
  {
    *v5 = &CEnumNewItemSubCommands::`vftable'{for `CObjectWithSite'};
    v5[1] = 0;
    v5[2] = &CEnumNewItemSubCommands::`vftable'{for `IEnumExplorerCommand'};
    v5[3] = 1;
    v5[4] = 0;
    v5[5] = 0;
  }
  else
  {
    v5 = 0;
  }
  if ( !v5 )
    return -2147024882;
  v6 = SHILClone(v5 + 5, a1, (int)v5);
  if ( v6 >= 0 )
    v6 = QISearch(
           v5,
           &`CEnumNewItemSubCommands::QueryInterface'::`2'::qit,
           &_GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
           ppv);
  CEnumNewItemSubCommands::Release((CEnumNewItemSubCommands *)v5);
  return v6;
}
