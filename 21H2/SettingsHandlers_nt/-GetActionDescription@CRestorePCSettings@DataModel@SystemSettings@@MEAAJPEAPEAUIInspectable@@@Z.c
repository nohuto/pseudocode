/*
 * XREFs of ?GetActionDescription@CRestorePCSettings@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800F1AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180055FB0 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ @ 0x1800F1780 (-ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRestorePCSettings::GetActionDescription(
        SystemSettings::DataModel::CRestorePCSettings *this,
        struct IInspectable **a2,
        struct IInspectable **a3)
{
  unsigned int ResourceStringValue; // eax
  __int64 v5; // rbx
  unsigned int v6; // ebp
  DWORD LastError; // esi
  __int64 v8; // rdi
  struct tagLOG_PARTIAL_MSG *v9; // rax

  *a2 = 0LL;
  ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                          *(SystemSettings::DataModel **)(*((_QWORD *)this + 11) + 56LL),
                          (const unsigned __int16 *)a2,
                          a3);
  v5 = *((_QWORD *)this + 11);
  v6 = ResourceStringValue;
  LastError = GetLastError();
  v8 = CurrentIP();
  v9 = ConstructPartialMsgW(
         0x4000000LL,
         "SystemSettings::DataModel::CRestorePCSettings::GetActionDescription - Settings Item being displayed: %s, Return: %x",
         *(const char **)(v5 + 56),
         v6);
  WdsSetupLogMessageW(
    v9,
    0LL,
    L"D",
    0LL,
    63,
    L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\restore.cpp",
    L"SystemSettings::DataModel::CRestorePCSettings::GetActionDescription",
    v8,
    LastError,
    0LL,
    0);
  return v6;
}
