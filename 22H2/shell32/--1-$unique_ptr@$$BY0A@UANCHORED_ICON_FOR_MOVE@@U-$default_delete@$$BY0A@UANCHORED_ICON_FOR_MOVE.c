/*
 * XREFs of ??1?$unique_ptr@$$BY0A@UANCHORED_ICON_FOR_MOVE@@U?$default_delete@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wistd@@@wistd@@QEAA@XZ @ 0x18044BBA0
 * Callers:
 *     __lambda_9466ed078e3d93f77866b6c19bde2f95_::operator()_::_1_::dtor$0 @ 0x180132F94 (__lambda_9466ed078e3d93f77866b6c19bde2f95_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801140E4 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114114 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wistd::unique_ptr<ANCHORED_ICON_FOR_MOVE [0],wistd::default_delete<ANCHORED_ICON_FOR_MOVE [0]>>::~unique_ptr<ANCHORED_ICON_FOR_MOVE [0],wistd::default_delete<ANCHORED_ICON_FOR_MOVE [0]>>(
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
      32LL,
      *((_QWORD *)v1 - 1),
      (void (*)(void *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
    operator delete[](v2, (const struct std::nothrow_t *)(32LL * *(_QWORD *)v2 + 8));
  }
}
