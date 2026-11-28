/*
 * XREFs of ?get_IsEnabled@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x180030980
 * Callers:
 *     <none>
 * Callees:
 *     ?GetBrailleDriverSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VBrailleDriverSettings@Accessibility@SystemSettings@@@std@@XZ @ 0x18002915C (-GetBrailleDriverSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA-AV-$shared_p.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleDriverSetting::get_IsEnabled(
        SystemSettings::Accessibility::CBrailleDriverSetting *this,
        unsigned __int8 *a2)
{
  bool *v2; // r9
  unsigned int v3; // edi
  volatile signed __int32 *v4; // rbx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 *v7; // [rsp+28h] [rbp-10h]

  SystemSettings::Accessibility::CBrailleLogicSingleton::GetBrailleDriverSettings((__int64)this, &v6);
  if ( v6 )
  {
    v3 = 0;
    *v2 = *(_QWORD *)(v6 + 48) > 1uLL;
  }
  else
  {
    v3 = -2147418113;
  }
  if ( v7 )
  {
    if ( _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
    {
      v4 = v7;
      (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
      if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
    }
  }
  return v3;
}
