/*
 * XREFs of ??$create_task@X@Concurrency@@YG?AV?$task@X@0@ABV10@@Z @ 0x10137474
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x10252230 (-OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10253ED8 (-ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QAE@ABV01@@Z @ 0x10137C15 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QAE@ABV01@@Z.c)
 */

int __fastcall Concurrency::create_task<void>(int a1, int a2)
{
  _UNKNOWN *retaddr; // [esp+8h] [ebp+4h]

  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(a2);
  *(_DWORD *)(*(_DWORD *)a1 + 80) = retaddr;
  return a1;
}
