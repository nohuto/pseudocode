/*
 * XREFs of ?_Inside@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE_NPBD@Z @ 0x100C8976
 * Callers:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@PBD@Z @ 0x100C862A (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAE@PBD@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::string::_Inside(_DWORD *a1, int a2, unsigned int a3)
{
  _DWORD *v3; // eax
  _DWORD *v4; // esi
  bool result; // al

  result = 0;
  if ( a3 )
  {
    v3 = a1[5] >= 0x10u ? (_DWORD *)*a1 : a1;
    if ( a3 >= (unsigned int)v3 )
    {
      v4 = a1[5] >= 0x10u ? (_DWORD *)*a1 : a1;
      if ( (unsigned int)v4 + a1[4] > a3 )
        return 1;
    }
  }
  return result;
}
