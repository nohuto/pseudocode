/*
 * XREFs of ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QAEX$$QAUInputDialMenuItem@@@Z @ 0x102A06FD
 * Callers:
 *     ?_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AAEJABV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@PAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x1029CE97 (-_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AAEJABV-$vector@W4InputD.c)
 *     ?_AddGlobalTool@InputDialMenuStateModel@@AAEJW4InputDialMenuGlobalTool@InputDialCommon@@IPBGPAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x102A39AA (-_AddGlobalTool@InputDialMenuStateModel@@AAEJW4InputDialMenuGlobalTool@InputDialCommon@@IPBGPAV-.c)
 * Callees:
 *     ?_Inside@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IBE_NPBUInputDialMenuItem@@@Z @ 0x1027618B (-_Inside@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IBE_NPBUInput.c)
 *     ??0InputDialMenuItem@@QAE@$$QAU0@@Z @ 0x10297D84 (--0InputDialMenuItem@@QAE@$$QAU0@@Z.c)
 *     ?_Reserve@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IAEXI@Z @ 0x1029F0FE (-_Reserve@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IAEXI@Z.c)
 */

_DWORD *__thiscall std::vector<InputDialMenuItem>::push_back(int *this, _DWORD *a2)
{
  _DWORD *v3; // edi
  int *v4; // ecx
  int v5; // ecx
  int v6; // ebx
  _DWORD *result; // eax

  v3 = (_DWORD *)this[1];
  if ( std::vector<InputDialMenuItem>::_Inside((unsigned int *)this, (unsigned int)a2) )
  {
    v5 = *this;
    v6 = ((int)a2 - *this) / 120;
    if ( v3 == (_DWORD *)this[2] )
    {
      std::vector<InputDialMenuItem>::_Reserve(this, v5);
      v5 = *this;
      v3 = (_DWORD *)this[1];
    }
    result = InputDialMenuItem::InputDialMenuItem(v3, (_DWORD *)(v5 + 120 * v6));
  }
  else
  {
    if ( v3 == (_DWORD *)this[2] )
    {
      std::vector<InputDialMenuItem>::_Reserve(v4, (int)v4);
      v3 = (_DWORD *)this[1];
    }
    result = InputDialMenuItem::InputDialMenuItem(v3, a2);
  }
  this[1] += 120;
  return result;
}
