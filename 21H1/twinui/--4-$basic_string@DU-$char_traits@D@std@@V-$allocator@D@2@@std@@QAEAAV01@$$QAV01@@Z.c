/*
 * XREFs of ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEAAV01@$$QAV01@@Z @ 0x1024C058
 * Callers:
 *     ?Show@CSharePickerExperienceManager@@UAGJPAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PAUIShareExperienceCallbacks@Share@Shell@46@PAUHSTRING__@@@Z @ 0x1024D730 (-Show@CSharePickerExperienceManager@@UAGJPAUISharingOperation@DataTransfer@Internal@ApplicationM.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEX_NI@Z @ 0x100C86F9 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEX_NI@Z.c)
 *     ?_Assign_rv@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEX$$QAV12@@Z @ 0x1024DFD0 (-_Assign_rv@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEX$$QAV12@@Z.c)
 */

void **__userpurge std::string::operator=@<eax>(void **a1@<ecx>, int a2@<ebx>, void **Src)
{
  if ( a1 != Src )
  {
    std::string::_Tidy(a1, a2, 1, 0);
    std::string::_Assign_rv(a1, Src);
  }
  return a1;
}
