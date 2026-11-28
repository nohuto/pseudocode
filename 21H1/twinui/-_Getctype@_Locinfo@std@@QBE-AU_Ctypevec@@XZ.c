/*
 * XREFs of ?_Getctype@_Locinfo@std@@QBE?AU_Ctypevec@@XZ @ 0x102555CD
 * Callers:
 *     ?_Init@?$ctype@G@std@@IAEXABV_Locinfo@2@@Z @ 0x102556E7 (-_Init@-$ctype@G@std@@IAEXABV_Locinfo@2@@Z.c)
 * Callees:
 *     __Getctype @ 0x1012738C (__Getctype.c)
 */

struct _Ctypevec *__thiscall std::_Locinfo::_Getctype(std::_Locinfo *this, struct _Ctypevec *__return_ptr retstr)
{
  _Ctypevec *v2; // esi
  struct _Ctypevec *result; // eax
  _Ctypevec v4; // [esp+8h] [ebp-14h] BYREF

  v2 = _Getctype(&v4);
  result = retstr;
  qmemcpy(retstr, v2, 0x14u);
  return result;
}
