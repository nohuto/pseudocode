/*
 * XREFs of ??1?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@QEAA@XZ @ 0x1805A57FC
 * Callers:
 *     _DesktopData::CommitEscrowedIcons_::_1_::dtor$0 @ 0x18015FD56 (_DesktopData--CommitEscrowedIcons_--_1_--dtor$0.c)
 *     _DesktopCopier::GenerateBaseDesktopIfNeeded_::_1_::dtor$3 @ 0x180161E68 (_DesktopCopier--GenerateBaseDesktopIfNeeded_--_1_--dtor$3.c)
 *     _DesktopCopier::CopyLayout_::_1_::dtor$0 @ 0x1805A7940 (_DesktopCopier--CopyLayout_--_1_--dtor$0.c)
 *     _DesktopCopier::ReLink_::_1_::dtor$0 @ 0x1805A7B72 (_DesktopCopier--ReLink_--_1_--dtor$0.c)
 * Callees:
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801140E4 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114114 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void __fastcall wistd::unique_ptr<IconGridItemWorker [0],wistd::default_delete<IconGridItemWorker [0]>>::~unique_ptr<IconGridItemWorker [0],wistd::default_delete<IconGridItemWorker [0]>>(
        char **a1)
{
  char *v1; // rax
  char *v2; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = v1 - 8;
    `eh vector destructor iterator'(
      v1,
      56LL,
      *((_QWORD *)v1 - 1),
      (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
    operator delete[](v2, (const struct std::nothrow_t *)(56LL * *(_QWORD *)v2 + 8));
  }
}
