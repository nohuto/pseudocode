/*
 * XREFs of ?GetPossibleValues@CBrailleInputTableTypeSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18002E720
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInputTranslationSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VBrailleTranslationSettings@Accessibility@SystemSettings@@@std@@XZ @ 0x180029198 (-GetInputTranslationSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA-AV-$share.c)
 *     ?GetTableTypesForSelectedLanguage@BrailleTranslationSettings@Accessibility@SystemSettings@@QEBAJPEAPEAUIInspectable@@@Z @ 0x18002F914 (-GetTableTypesForSelectedLanguage@BrailleTranslationSettings@Accessibility@SystemSettings@@QEBAJ.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleInputTableTypeSetting::GetPossibleValues(
        SystemSettings::Accessibility::CBrailleInputTableTypeSetting *this,
        struct IInspectable **a2)
{
  SystemSettings::Accessibility::BrailleTranslationSettings **InputTranslationSettings; // rax
  struct IInspectable **v3; // r8
  int TableTypesForSelectedLanguage; // eax
  volatile signed __int32 *v5; // rbx
  unsigned int v6; // edi
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 *v9; // [rsp+28h] [rbp-10h]

  InputTranslationSettings = (SystemSettings::Accessibility::BrailleTranslationSettings **)SystemSettings::Accessibility::CBrailleLogicSingleton::GetInputTranslationSettings(
                                                                                             (__int64)this,
                                                                                             &v8);
  TableTypesForSelectedLanguage = SystemSettings::Accessibility::BrailleTranslationSettings::GetTableTypesForSelectedLanguage(
                                    *InputTranslationSettings,
                                    v3);
  v5 = v9;
  v6 = TableTypesForSelectedLanguage;
  if ( v9 )
  {
    if ( _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
      if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
    }
  }
  return v6;
}
