/*
 * XREFs of ?_Eos@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEXI@Z @ 0x101C8B23
 * Callers:
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE_NI_N@Z @ 0x100C86B5 (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAE_NI_N@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEAAV12@PBDI@Z @ 0x100C873B (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEAAV12@PBDI@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@ABV01@@Z @ 0x100C87BF (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAE@ABV01@@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEAAV12@ABV12@II@Z @ 0x100C884A (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEAAV12@ABV12@II@Z.c)
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEAAV12@I@Z @ 0x101C8C03 (-erase@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEAAV12@I@Z.c)
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEAAV12@II@Z @ 0x101C8C25 (-erase@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEAAV12@II@Z.c)
 *     ?OnViewDestroyed@CSharePickerExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x1024CE90 (-OnViewDestroyed@CSharePickerExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEAAV12@ID@Z @ 0x1024E060 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEAAV12@ID@Z.c)
 *     ?resize@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEXID@Z @ 0x1024E1C8 (-resize@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEXID@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall std::string::_Eos(_DWORD *this, int a2)
{
  bool v2; // cf
  int result; // eax

  v2 = this[5] < 0x10u;
  result = a2;
  this[4] = a2;
  if ( !v2 )
    this = (_DWORD *)*this;
  *((_BYTE *)this + a2) = 0;
  return result;
}
