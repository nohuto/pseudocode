/*
 * XREFs of ?_Tidy@?$numpunct@G@std@@AAEXXZ @ 0x10255C56
 * Callers:
 *     ??_E?$numpunct@G@std@@MAEPAXI@Z @ 0x1024FEB0 (--_E-$numpunct@G@std@@MAEPAXI@Z.c)
 *     ?_Init@?$numpunct@G@std@@IAEXABV_Locinfo@2@_N@Z @ 0x10255727 (-_Init@-$numpunct@G@std@@IAEXABV_Locinfo@2@_N@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall std::numpunct<unsigned short>::_Tidy(void **this)
{
  operator delete[](this[2]);
  operator delete[](this[4]);
  operator delete[](this[5]);
}
