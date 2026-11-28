/*
 * XREFs of ?Create_SearchStoreCommand@@YGJPAUIUnknown@@PAVCSimpleTaskItem@@HABU_GUID@@PAPAX@Z @ 0x69A97DF8
 * Callers:
 *     ?CreateOpenWithStoreCommand@@YGJPAPAUIUICommand@@@Z @ 0x69A97C28 (-CreateOpenWithStoreCommand@@YGJPAPAUIUICommand@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CSimpleUICommand@@IAE@PAUIUnknown@@PAVCSimpleTaskItem@@HPAUIEnumUICommand@@@Z @ 0x69A8D85F (--0CSimpleUICommand@@IAE@PAUIUnknown@@PAVCSimpleTaskItem@@HPAUIEnumUICommand@@@Z.c)
 *     ?Release@CSimpleUICommand@@UAGKXZ @ 0x69A8E0D0 (-Release@CSimpleUICommand@@UAGKXZ.c)
 *     ?QueryInterface@CSearchStoreCommand@@UAGJABU_GUID@@PAPAX@Z @ 0x69A9B0F0 (-QueryInterface@CSearchStoreCommand@@UAGJABU_GUID@@PAPAX@Z.c)
 */

int __userpurge Create_SearchStoreCommand@<eax>(
        struct CSimpleTaskItem *a1@<edx>,
        struct IUnknown *a2,
        struct CSimpleTaskItem *a3,
        void **ppv,
        const struct _GUID *a5,
        void **a6)
{
  CSimpleUICommand *v7; // esi
  int Interface; // edi

  *ppv = 0;
  v7 = (CSimpleUICommand *)operator new(0x24u);
  if ( v7 )
  {
    CSimpleUICommand::CSimpleUICommand(v7, 0, a1, 0, (struct IEnumUICommand *)&std::nothrow);
    *(_DWORD *)v7 = &CSearchStoreCommand::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v7 + 2) = &CSearchStoreCommand::`vftable'{for `IUICommand2'};
    *((_DWORD *)v7 + 8) = &CSearchStoreCommand::`vftable';
  }
  else
  {
    v7 = 0;
  }
  if ( !v7 )
    return -2147024882;
  Interface = CSearchStoreCommand::QueryInterface(v7, &_GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c, ppv);
  CSimpleUICommand::Release(v7);
  return Interface;
}
