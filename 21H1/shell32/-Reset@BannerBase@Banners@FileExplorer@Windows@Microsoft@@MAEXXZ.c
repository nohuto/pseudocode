/*
 * XREFs of ?Reset@BannerBase@Banners@FileExplorer@Windows@Microsoft@@MAEXXZ @ 0x69D0BD40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __usercall Microsoft::Windows::FileExplorer::Banners::BannerBase::Reset(
        Microsoft::Windows::FileExplorer::Banners::BannerBase *this@<ecx>,
        int a2@<edi>)
{
  *((_DWORD *)this + 34) = 0;
  *((_WORD *)this + 70) = 0;
  CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll(
    (unsigned __int8 **)this + 36,
    a2);
}
