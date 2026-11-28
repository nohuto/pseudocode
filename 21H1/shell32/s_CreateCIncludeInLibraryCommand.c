/*
 * XREFs of s_CreateCIncludeInLibraryCommand @ 0x69C99362
 * Callers:
 *     ?_EnsureCommandDPA@CEnumLibrariesCommand@@AAEJXZ @ 0x69C99092 (-_EnsureCommandDPA@CEnumLibrariesCommand@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CIncludeInLibraryCommand@@QAE@PAUIShellItem@@@Z @ 0x69C980AF (--0CIncludeInLibraryCommand@@QAE@PAUIShellItem@@@Z.c)
 */

int __fastcall s_CreateCIncludeInLibraryCommand(struct IShellItem *a1, CIncludeInLibraryCommand **a2)
{
  int v4; // esi
  CIncludeInLibraryCommand *v5; // eax
  CIncludeInLibraryCommand *v6; // eax

  v4 = 0;
  *a2 = 0;
  v5 = (CIncludeInLibraryCommand *)operator new(0x14u);
  if ( v5 )
    v6 = CIncludeInLibraryCommand::CIncludeInLibraryCommand(v5, a1);
  else
    v6 = 0;
  if ( !v6 )
    return -2147024882;
  *a2 = v6;
  return v4;
}
