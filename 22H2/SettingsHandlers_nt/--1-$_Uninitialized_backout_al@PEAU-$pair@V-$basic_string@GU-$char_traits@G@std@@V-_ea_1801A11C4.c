/*
 * XREFs of ??1?$_Uninitialized_backout_al@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@QEAA@XZ @ 0x1801A11C4
 * Callers:
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::EnumerateCustomizedApps_::_1_::dtor$2 @ 0x18023E143 (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--EnumerateCust_ea_18023E143.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 */

void __fastcall std::_Uninitialized_backout_al<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *,std::allocator<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>>::~_Uninitialized_backout_al<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *,std::allocator<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>>(
        char ***a1)
{
  char **v1; // rsi
  char **v2; // rbx
  char **v3; // rdi

  v1 = a1[1];
  v2 = *a1;
  if ( *a1 != v1 )
  {
    v3 = v2 + 8;
    do
    {
      std::wstring::~wstring(v3 + 4);
      std::wstring::~wstring(v3);
      std::wstring::~wstring(v3 - 4);
      std::wstring::~wstring(v2);
      v2 += 16;
      v3 += 16;
    }
    while ( v2 != v1 );
  }
}
