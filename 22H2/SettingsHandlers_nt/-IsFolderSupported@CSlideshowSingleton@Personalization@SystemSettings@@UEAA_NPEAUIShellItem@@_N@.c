/*
 * XREFs of ?IsFolderSupported@CSlideshowSingleton@Personalization@SystemSettings@@UEAA_NPEAUIShellItem@@_N@Z @ 0x180128030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
bool __fastcall SystemSettings::Personalization::CSlideshowSingleton::IsFolderSupported(
        SystemSettings::Personalization::CSlideshowSingleton *this,
        struct IShellItem *a2,
        bool a3)
{
  return SystemSettings::Personalization::CSlideshowFolderHelper::IsFolderSupported(this, a2, a3);
}
