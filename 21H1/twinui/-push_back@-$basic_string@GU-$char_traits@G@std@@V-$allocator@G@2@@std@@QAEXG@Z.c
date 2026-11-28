/*
 * XREFs of ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEXG@Z @ 0x102A060D
 * Callers:
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AAEJPBGPAHPAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1029D425 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AAEJPBGPAHPAV-$vector@UInputDialMenuItem@@V-$alloca.c)
 * Callees:
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x101E7B7E (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE-AV-$_String_iterator@V-$_S.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@IIG@Z @ 0x102568AC (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@IIG@Z.c)
 */

_DWORD *__thiscall std::wstring::push_back(_DWORD *this, int a2)
{
  unsigned int v3; // eax
  _DWORD *v4; // ecx
  size_t v6; // [esp-8h] [ebp-10h]
  int v7; // [esp+4h] [ebp-4h] BYREF

  v3 = *std::wstring::end(this, &v7);
  if ( this[5] < 8u )
    v4 = this;
  else
    v4 = (_DWORD *)*this;
  if ( v3 )
    v3 = (int)(v3 - (_DWORD)v4) >> 1;
  HIDWORD(v6) = a2;
  LODWORD(v6) = 1;
  return std::wstring::insert(this, v3, v6);
}
