/*
 * XREFs of ?_Inside@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE_NPBG@Z @ 0x100F028B
 * Callers:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@PBGI@Z @ 0x100F01FE (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@PBGI@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@PBGI@Z @ 0x101DE15A (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@PBGI@Z.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@IPBGI@Z @ 0x10354ACC (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@IPBGI@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::wstring::_Inside(_DWORD *a1, int a2, unsigned int a3)
{
  _DWORD *v3; // eax
  _DWORD *v4; // esi
  bool result; // al

  result = 0;
  if ( a3 )
  {
    v3 = a1[5] >= 8u ? (_DWORD *)*a1 : a1;
    if ( a3 >= (unsigned int)v3 )
    {
      v4 = a1[5] >= 8u ? (_DWORD *)*a1 : a1;
      if ( (unsigned int)v4 + 2 * a1[4] > a3 )
        return 1;
    }
  }
  return result;
}
