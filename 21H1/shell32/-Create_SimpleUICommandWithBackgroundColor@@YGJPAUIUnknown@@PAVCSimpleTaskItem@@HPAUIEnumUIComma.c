/*
 * XREFs of ?Create_SimpleUICommandWithBackgroundColor@@YGJPAUIUnknown@@PAVCSimpleTaskItem@@HPAUIEnumUICommand@@KABU_GUID@@PAPAX@Z @ 0x69A97E74
 * Callers:
 *     ?_CreateOpenWithUICommand@@YGJPAUIAssocHandler@@PAPAUIUICommand@@@Z @ 0x69A9C82C (-_CreateOpenWithUICommand@@YGJPAUIAssocHandler@@PAPAUIUICommand@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?Release@CSimpleUICommand@@UAGKXZ @ 0x69A8E0D0 (-Release@CSimpleUICommand@@UAGKXZ.c)
 *     ??0CSimpleUICommandWithBackgroundColor@@QAE@PAUIUnknown@@PAVCSimpleTaskItem@@HK@Z @ 0x69A96F3E (--0CSimpleUICommandWithBackgroundColor@@QAE@PAUIUnknown@@PAVCSimpleTaskItem@@HK@Z.c)
 *     ?QueryInterface@CSimpleUICommandWithBackgroundColor@@UAGJABU_GUID@@PAPAX@Z @ 0x69A9B130 (-QueryInterface@CSimpleUICommandWithBackgroundColor@@UAGJABU_GUID@@PAPAX@Z.c)
 */

int __userpurge Create_SimpleUICommandWithBackgroundColor@<eax>(
        struct CSimpleTaskItem *a1@<edx>,
        struct IUnknown *a2@<ecx>,
        struct IUnknown *a3,
        struct CSimpleTaskItem *a4,
        unsigned int a5,
        struct IEnumUICommand *a6,
        void **ppv,
        const struct _GUID *a8,
        void **a9)
{
  CSimpleUICommandWithBackgroundColor *v10; // esi
  CSimpleUICommandWithBackgroundColor *v11; // eax
  int Interface; // edi

  v10 = 0;
  *ppv = 0;
  v11 = (CSimpleUICommandWithBackgroundColor *)operator new(0x28u);
  if ( v11 )
    v10 = CSimpleUICommandWithBackgroundColor::CSimpleUICommandWithBackgroundColor(v11, a2, a1, (int)&std::nothrow, a5);
  if ( !v10 )
    return -2147024882;
  Interface = CSimpleUICommandWithBackgroundColor::QueryInterface(v10, &_GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c, ppv);
  CSimpleUICommand::Release(v10);
  return Interface;
}
