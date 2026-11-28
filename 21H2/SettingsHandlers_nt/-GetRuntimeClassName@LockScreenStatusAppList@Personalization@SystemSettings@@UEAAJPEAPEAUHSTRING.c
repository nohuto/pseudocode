/*
 * XREFs of ?GetRuntimeClassName@LockScreenStatusAppList@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18010AFC0
 * Callers:
 *     ?GetRuntimeClassName@LockScreenStatusAppList@Personalization@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801118C0 (-GetRuntimeClassName@LockScreenStatusAppList@Personalization@SystemSettings@@WBI@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@LockScreenStatusAppList@Personalization@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801118E0 (-GetRuntimeClassName@LockScreenStatusAppList@Personalization@SystemSettings@@WCA@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@LockScreenStatusAppList@Personalization@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801118F0 (-GetRuntimeClassName@LockScreenStatusAppList@Personalization@SystemSettings@@WBA@EAAJPEAPEAUHSTR.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::LockScreenStatusAppList::GetRuntimeClassName(
        SystemSettings::Personalization::LockScreenStatusAppList *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.Personalization.LockScreenStatusAppList", 0x36u, a2);
}
