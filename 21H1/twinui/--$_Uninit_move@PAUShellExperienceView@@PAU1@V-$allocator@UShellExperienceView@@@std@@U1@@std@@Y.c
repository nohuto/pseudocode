/*
 * XREFs of ??$_Uninit_move@PAUShellExperienceView@@PAU1@V?$allocator@UShellExperienceView@@@std@@U1@@std@@YGPAUShellExperienceView@@PAU1@00AAU?$_Wrap_alloc@V?$allocator@UShellExperienceView@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x100A8EBB
 * Callers:
 *     ?_Reallocate@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IAEXI@Z @ 0x100A8D32 (-_Reallocate@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@IAEXI.c)
 * Callees:
 *     ??4ShellExperienceView@@QAEAAU0@$$QAU0@@Z @ 0x100A8EF2 (--4ShellExperienceView@@QAEAAU0@$$QAU0@@Z.c)
 */

int __fastcall std::_Uninit_move<ShellExperienceView *,ShellExperienceView *,std::allocator<ShellExperienceView>,ShellExperienceView>(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6)
{
  while ( a1 != a2 )
  {
    *(_DWORD *)a3 = 0;
    *(_DWORD *)(a3 + 4) = 0;
    *(_BYTE *)(a3 + 8) = 0;
    ShellExperienceView::operator=(a1);
    a3 += 12;
    a1 += 12;
  }
  return a3;
}
