/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18012AA50
 * Callers:
 *     ??$_Resize@U_Value_init_tag@std@@@?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180143FEC (--$_Resize@U_Value_init_tag@std@@@-$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microso.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Ufill@?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@PEAU3456@_KU_Value_init_tag@2@@Z @ 0x18012ABA4 (-_Ufill@-$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V-$allocator@ULoggerEv.c)
 *     memcpy_0 @ 0x1802B2497 (memcpy_0.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Resize_reallocate<std::_Value_init_tag>(
        const void **a1,
        unsigned __int64 a2)
{
  __int64 v4; // rsi
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rbx
  size_t v8; // rcx
  char *v9; // r15
  __int64 v10; // rcx
  char *v11; // r13
  char *v12; // rsi
  char *v13; // r12

  if ( a2 > 0xF8B6A62200F8BLL )
    std::_Xlength_error("vector<T> too long");
  v4 = ((_BYTE *)a1[1] - (_BYTE *)*a1) / 4216;
  v5 = ((_BYTE *)a1[2] - (_BYTE *)*a1) / 4216;
  v6 = v5 >> 1;
  if ( v5 <= 0xF8B6A62200F8BLL - (v5 >> 1) )
  {
    v7 = v6 + v5;
    if ( v6 + v5 < a2 )
      v7 = a2;
  }
  else
  {
    v7 = a2;
  }
  v8 = 4216 * v7;
  if ( v7 > 0xF8B6A62200F8BLL )
    v8 = -1LL;
  v9 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v8);
  std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Ufill(v10, &v9[4216 * v4], a2 - v4);
  v11 = (char *)a1[1];
  v12 = (char *)*a1;
  v13 = v9;
  if ( *a1 != v11 )
  {
    try
    {
      do
      {
        memcpy_0(v13, v12, 0x1078uLL);
        v13 += 4216;
        v12 += 4216;
      }
      while ( v12 != v11 );
    }
    catch ( ... )
    {
      std::_Deallocate<16,0>(v9, (const struct std::nothrow_t *)(4216 * v7));
      throw;
    }
  }
  return std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Change_array(a1, v9, a2, v7);
}
