/*
 * XREFs of ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXAEBUInputDialMenuItem@@@Z @ 0x18027D53C
 * Callers:
 *     ?_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PEAV23@@Z @ 0x180278AE4 (-_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18027978C (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@UInputDialMenuItem@@V-$al.c)
 * Callees:
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z @ 0x180272158 (--0InputDialMenuItem@@QEAA@AEBU0@@Z.c)
 *     ?_Reserve@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z @ 0x18027B5FC (-_Reserve@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z.c)
 */

InputDialMenuItem *__fastcall std::vector<InputDialMenuItem>::push_back(
        __int64 *a1,
        const struct InputDialMenuItem *a2)
{
  InputDialMenuItem *v4; // rcx
  __int64 v6; // r8
  __int64 v7; // rsi
  const struct InputDialMenuItem *v8; // rdx
  InputDialMenuItem *result; // rax

  v4 = (InputDialMenuItem *)a1[1];
  if ( a2 < v4 && *a1 <= (unsigned __int64)a2 )
  {
    v6 = *a1;
    v7 = ((__int64)a2 - *a1) / 168;
    if ( v4 == (InputDialMenuItem *)a1[2] )
    {
      std::vector<InputDialMenuItem>::_Reserve(a1);
      v6 = *a1;
      v4 = (InputDialMenuItem *)a1[1];
    }
    v8 = (const struct InputDialMenuItem *)(v6 + 168 * v7);
  }
  else
  {
    if ( v4 == (InputDialMenuItem *)a1[2] )
    {
      std::vector<InputDialMenuItem>::_Reserve(a1);
      v4 = (InputDialMenuItem *)a1[1];
    }
    v8 = a2;
  }
  result = InputDialMenuItem::InputDialMenuItem(v4, v8);
  a1[1] += 168LL;
  return result;
}
