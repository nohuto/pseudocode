/*
 * XREFs of ?_Destroy@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@AEAAXPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@0@Z @ 0x180033DBC
 * Callers:
 *     _std::vector_SystemSettings::Accessibility::BrailleDeviceInfo_std::allocator_SystemSettings::Accessibility::BrailleDeviceInfo___::_Emplace_reallocate_SystemSettings::Accessibility::BrailleDeviceInfo_const_&__::_1_::catch$5 @ 0x18022F212 (_std--vector_SystemSettings--Accessibility--BrailleDeviceInfo_std--allocator_System_ea_18022F212.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 */

char **__fastcall std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::_Destroy(
        __int64 a1,
        char **a2,
        char **a3)
{
  char **v4; // rbx
  char **result; // rax

  if ( a2 != a3 )
  {
    v4 = a2 + 8;
    do
    {
      std::wstring::~wstring(v4 + 4);
      std::wstring::~wstring(v4);
      std::wstring::~wstring(v4 - 4);
      std::wstring::~wstring(v4 - 8);
      v4 += 16;
      result = v4 - 8;
    }
    while ( v4 - 8 != a3 );
  }
  return result;
}
