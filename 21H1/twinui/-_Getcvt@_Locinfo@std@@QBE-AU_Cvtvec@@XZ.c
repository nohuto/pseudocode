/*
 * XREFs of ?_Getcvt@_Locinfo@std@@QBE?AU_Cvtvec@@XZ @ 0x102555F3
 * Callers:
 *     ?_Init@?$ctype@G@std@@IAEXABV_Locinfo@2@@Z @ 0x102556E7 (-_Init@-$ctype@G@std@@IAEXABV_Locinfo@2@@Z.c)
 *     ?_Init@?$numpunct@G@std@@IAEXABV_Locinfo@2@_N@Z @ 0x10255727 (-_Init@-$numpunct@G@std@@IAEXABV_Locinfo@2@_N@Z.c)
 * Callees:
 *     __Getcvt @ 0x101273FB (__Getcvt.c)
 */

struct _Cvtvec *__thiscall std::_Locinfo::_Getcvt(std::_Locinfo *this, struct _Cvtvec *__return_ptr retstr)
{
  _Cvtvec *v2; // esi
  struct _Cvtvec *result; // eax
  _Cvtvec v4; // [esp+8h] [ebp-30h] BYREF

  v2 = _Getcvt(&v4);
  result = retstr;
  qmemcpy(retstr, v2, 0x30u);
  return result;
}
