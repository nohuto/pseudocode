/*
 * XREFs of ??$?4Vwindows_scheduler@details@pplx@@@?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QAEAAV01@$$QAV?$shared_ptr@Vwindows_scheduler@details@pplx@@@1@@Z @ 0x1014050C
 * Callers:
 *     ?get_ambient_scheduler@pplx@@YA?AV?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ @ 0x10140C54 (-get_ambient_scheduler@pplx@@YA-AV-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 */

int *__stdcall std::shared_ptr<Concurrency::scheduler_interface>::operator=<pplx::details::windows_scheduler>(int *a1)
{
  int v1; // esi
  std::_Ref_count_base *v2; // edx
  std::_Ref_count_base *v3; // ecx

  v1 = *a1;
  v2 = (std::_Ref_count_base *)a1[1];
  *a1 = 0;
  a1[1] = 0;
  v3 = dword_1043C9AC;
  dword_1043C9AC = v2;
  dword_1043C9A8 = v1;
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  return &dword_1043C9A8;
}
