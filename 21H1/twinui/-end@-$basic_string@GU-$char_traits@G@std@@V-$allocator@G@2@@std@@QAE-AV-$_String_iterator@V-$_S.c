/*
 * XREFs of ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x101E7B7E
 * Callers:
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEXG@Z @ 0x102A060D (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEXG@Z.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall std::wstring::end(_DWORD *this, _DWORD *a2)
{
  _DWORD *v2; // edx
  _DWORD *result; // eax

  if ( this[5] < 8u )
    v2 = this;
  else
    v2 = (_DWORD *)*this;
  result = a2;
  *a2 = (char *)v2 + 2 * this[4];
  return result;
}
