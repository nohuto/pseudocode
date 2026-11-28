/*
 * XREFs of ?_EnsurePropEnumTypeList@CEnumeratedDropListControl@@AAEJXZ @ 0x69B0E619
 * Callers:
 *     ?v_GetIndexFromValue@CEnumeratedDropListControl@@MAEJABUtagPROPVARIANT@@PAI@Z @ 0x69B0FD20 (-v_GetIndexFromValue@CEnumeratedDropListControl@@MAEJABUtagPROPVARIANT@@PAI@Z.c)
 *     ?v_GetTextFromIndex@CEnumeratedDropListControl@@MAEJIPAPAG@Z @ 0x69B0FDE0 (-v_GetTextFromIndex@CEnumeratedDropListControl@@MAEJIPAPAG@Z.c)
 *     ?v_GetValueCount@CEnumeratedDropListControl@@MAEJPAI@Z @ 0x69B10020 (-v_GetValueCount@CEnumeratedDropListControl@@MAEJPAI@Z.c)
 *     ?v_GetValueFromIndex@CEnumeratedDropListControl@@MAEJIPAUtagPROPVARIANT@@@Z @ 0x69B10090 (-v_GetValueFromIndex@CEnumeratedDropListControl@@MAEJIPAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CEnumeratedDropListControl::_EnsurePropEnumTypeList(CEnumeratedDropListControl *this)
{
  int v1; // edx
  int result; // eax
  _DWORD *v3; // ecx

  v1 = *((_DWORD *)this + 11);
  result = -2147467259;
  if ( v1 )
  {
    v3 = (_DWORD *)((char *)this + 228);
    result = 0;
    if ( !*v3 )
      return (*(int (__thiscall **)(_DWORD, int, GUID *, _DWORD *))(*(_DWORD *)v1 + 80))(
               *(_DWORD *)(*(_DWORD *)v1 + 80),
               v1,
               &_GUID_a99400f4_3d84_4557_94ba_1242fb2cc9a6,
               v3);
  }
  return result;
}
