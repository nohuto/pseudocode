/*
 * XREFs of ?OnViewDestroyed@CSharePickerExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x1024CE90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Eos@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEXI@Z @ 0x101C8B23 (-_Eos@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEXI@Z.c)
 */

int __thiscall CSharePickerExperienceManager::OnViewDestroyed(
        CSharePickerExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  std::string::_Eos((_DWORD *)this + 94, 0);
  return 0;
}
