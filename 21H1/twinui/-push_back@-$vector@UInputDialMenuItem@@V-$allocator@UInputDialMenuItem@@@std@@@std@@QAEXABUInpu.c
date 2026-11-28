/*
 * XREFs of ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QAEXABUInputDialMenuItem@@@Z @ 0x102A0760
 * Callers:
 *     ?_AddPerAppCustomTools@AppCustomizedMenuMap@@AAEJABV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PAV23@@Z @ 0x1029CAB0 (-_AddPerAppCustomTools@AppCustomizedMenuMap@@AAEJABV-$vector@UInputDialMenuItem@@V-$allocator@UI.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AAEJPBGPAHPAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1029D425 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AAEJPBGPAHPAV-$vector@UInputDialMenuItem@@V-$alloca.c)
 * Callees:
 *     ?_Inside@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IBE_NPBUInputDialMenuItem@@@Z @ 0x1027618B (-_Inside@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IBE_NPBUInput.c)
 *     ??0InputDialMenuItem@@QAE@ABU0@@Z @ 0x10297DFE (--0InputDialMenuItem@@QAE@ABU0@@Z.c)
 *     ?_Reserve@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IAEXI@Z @ 0x1029F0FE (-_Reserve@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IAEXI@Z.c)
 */

InputDialMenuItem *__thiscall std::vector<InputDialMenuItem>::push_back(int *this, void **a2)
{
  InputDialMenuItem *v3; // edi
  int *v4; // ecx
  int v5; // ecx
  int v6; // ebx
  InputDialMenuItem *result; // eax

  v3 = (InputDialMenuItem *)this[1];
  if ( std::vector<InputDialMenuItem>::_Inside((unsigned int *)this, (unsigned int)a2) )
  {
    v5 = *this;
    v6 = ((int)a2 - *this) / 120;
    if ( v3 == (InputDialMenuItem *)this[2] )
    {
      std::vector<InputDialMenuItem>::_Reserve(this, v5);
      v5 = *this;
      v3 = (InputDialMenuItem *)this[1];
    }
    result = InputDialMenuItem::InputDialMenuItem(v3, (void **)(v5 + 120 * v6));
  }
  else
  {
    if ( v3 == (InputDialMenuItem *)this[2] )
    {
      std::vector<InputDialMenuItem>::_Reserve(v4, (int)v4);
      v3 = (InputDialMenuItem *)this[1];
    }
    result = InputDialMenuItem::InputDialMenuItem(v3, a2);
  }
  this[1] += 120;
  return result;
}
