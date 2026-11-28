/*
 * XREFs of _lambda_c0126ee568d35c16c6beb9841b6379cd_::_lambda_invoker_stdcall_ @ 0x1028C600
 * Callers:
 *     <none>
 * Callees:
 *     ?ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@PATEventData@@@Z @ 0x100BD0A0 (-ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@PATEventData@@@Z.c)
 */

void __stdcall lambda_c0126ee568d35c16c6beb9841b6379cd_::_lambda_invoker_stdcall_(
        PTP_CALLBACK_INSTANCE a1,
        _DWORD *a2,
        PTP_TIMER a3)
{
  InputDialMenuStateModel::ProcessEvent(a2[65], 10, 0);
}
