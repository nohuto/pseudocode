/*
 * XREFs of ??0?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1800BF620
 * Callers:
 *     ?Invoke@AddVoicesAction@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800BE4B0 (-Invoke@AddVoicesAction@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180032BA8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?allocate@?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@_K@Z @ 0x180038E20 (-allocate@-$allocator@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEAAPE.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::vector<std::wstring>::vector<std::wstring>(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // rsi
  unsigned __int64 v5; // rsi
  _QWORD *v6; // rdi
  __int64 v7; // rbp
  __int64 i; // rsi

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = a2[1];
  if ( *a2 != v4 )
  {
    v5 = (v4 - *a2) >> 5;
    v6 = std::allocator<std::wstring>::allocate((__int64)a1, v5);
    *a1 = v6;
    a1[1] = v6;
    a1[2] = &v6[4 * v5];
    v7 = a2[1];
    for ( i = *a2; i != v7; i += 32LL )
    {
      std::wstring::wstring(v6, i);
      v6 += 4;
    }
    a1[1] = v6;
  }
  return a1;
}
