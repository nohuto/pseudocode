/*
 * XREFs of ?_Inside@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IBE_NPBUInputDialMenuItem@@@Z @ 0x1027618B
 * Callers:
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QAEXABH@Z @ 0x10277A86 (-push_back@-$vector@HV-$allocator@H@std@@@std@@QAEXABH@Z.c)
 *     ?push_back@?$vector@NV?$allocator@N@std@@@std@@QAEX$$QAN@Z @ 0x10277AD7 (-push_back@-$vector@NV-$allocator@N@std@@@std@@QAEX$$QAN@Z.c)
 *     ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QAEX$$QAUInputDialMenuItem@@@Z @ 0x102A06FD (-push_back@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QAEX$$QAUIn.c)
 *     ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QAEXABUInputDialMenuItem@@@Z @ 0x102A0760 (-push_back@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QAEXABUInpu.c)
 * Callees:
 *     <none>
 */

bool __thiscall std::vector<InputDialMenuItem>::_Inside(unsigned int *this, unsigned int a2)
{
  return a2 < this[1] && *this <= a2;
}
