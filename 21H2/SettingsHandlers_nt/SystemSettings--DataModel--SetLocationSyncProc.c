/*
 * XREFs of SystemSettings::DataModel::SetLocationSyncProc @ 0x180187C50
 * Callers:
 *     <none>
 * Callees:
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGJJJJ@Z @ 0x18015E38C (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGJJJJ@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::SetLocationSyncProc(PTP_CALLBACK_INSTANCE a1, PVOID a2)
{
  float v3; // xmm1_4

  if ( a2 )
  {
    *((float *)a2 + 1) = *((float *)a2 + 1) - 5.0;
    v3 = *((float *)a2 + 3) + 10.0;
    *((float *)a2 + 3) = v3;
    SystemSettings::DataModel::ExecuteAdminFlowWait(
      *((SystemSettings::DataModel **)a2 + 2),
      (HWND)&stru_1802CC618,
      (const unsigned __int16 *)(unsigned int)(int)*(float *)a2,
      (int)*((float *)a2 + 1),
      (int)*((float *)a2 + 2),
      (int)v3);
    operator delete(a2);
  }
}
