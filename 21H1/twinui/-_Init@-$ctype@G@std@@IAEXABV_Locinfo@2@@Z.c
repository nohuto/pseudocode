/*
 * XREFs of ?_Init@?$ctype@G@std@@IAEXABV_Locinfo@2@@Z @ 0x102556E7
 * Callers:
 *     ?_Getcat@?$ctype@G@std@@SAIPAPBVfacet@locale@2@PBV42@@Z @ 0x1025543C (-_Getcat@-$ctype@G@std@@SAIPAPBVfacet@locale@2@PBV42@@Z.c)
 * Callees:
 *     ?_Getctype@_Locinfo@std@@QBE?AU_Ctypevec@@XZ @ 0x102555CD (-_Getctype@_Locinfo@std@@QBE-AU_Ctypevec@@XZ.c)
 *     ?_Getcvt@_Locinfo@std@@QBE?AU_Cvtvec@@XZ @ 0x102555F3 (-_Getcvt@_Locinfo@std@@QBE-AU_Cvtvec@@XZ.c)
 */

struct _Cvtvec *__thiscall std::ctype<unsigned short>::_Init(int this, std::_Locinfo *a2)
{
  struct _Cvtvec *result; // eax
  struct _Cvtvec v4; // [esp+Ch] [ebp-44h] BYREF
  struct _Ctypevec v5; // [esp+3Ch] [ebp-14h] BYREF

  qmemcpy((void *)(this + 8), std::_Locinfo::_Getctype(a2, &v5), 0x14u);
  result = std::_Locinfo::_Getcvt(a2, &v4);
  qmemcpy((void *)(this + 28), result, 0x30u);
  return result;
}
