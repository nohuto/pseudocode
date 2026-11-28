/*
 * XREFs of ?_Tidy@?$vector@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x18004BD18
 * Callers:
 *     ??1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004BF74 (--1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$vector@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18012BCAC (--1-$vector@V-$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U-$default_delete@VTriggerFi.c)
 * Callees:
 *     ??_GTriggerFilterInst@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800F818C (--_GTriggerFilterInst@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>::_Tidy(
        __int64 a1,
        unsigned int a2)
{
  Microsoft::Diagnostics::TriggerFilterInst **v2; // rbx
  Microsoft::Diagnostics::TriggerFilterInst **v4; // rbp
  Microsoft::Diagnostics::TriggerFilterInst **v5; // rsi
  const struct std::nothrow_t *v6; // rdx
  __int64 v7; // rcx

  v2 = *(Microsoft::Diagnostics::TriggerFilterInst ***)a1;
  if ( *(_QWORD *)a1 )
  {
    v4 = *(Microsoft::Diagnostics::TriggerFilterInst ***)(a1 + 8);
    v5 = *(Microsoft::Diagnostics::TriggerFilterInst ***)a1;
    if ( v2 != v4 )
    {
      do
      {
        if ( *v5 )
          Microsoft::Diagnostics::TriggerFilterInst::`scalar deleting destructor'(*v5, a2);
        ++v5;
      }
      while ( v5 != v4 );
    }
    v6 = (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL);
    if ( (unsigned __int64)v6 >= 0x1000 )
    {
      v7 = (__int64)*(v2 - 1);
      v6 = (const struct std::nothrow_t *)((char *)v6 + 39);
      if ( (unsigned __int64)v2 - v7 - 8 > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v7, v6);
        __debugbreak();
        JUMPOUT(0x18004BDC2LL);
      }
      v2 = (Microsoft::Diagnostics::TriggerFilterInst **)*(v2 - 1);
    }
    operator delete(v2, v6);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
