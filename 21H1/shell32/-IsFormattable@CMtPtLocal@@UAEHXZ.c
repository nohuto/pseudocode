/*
 * XREFs of ?IsFormattable@CMtPtLocal@@UAEHXZ @ 0x69B57770
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CMtPtLocal::IsFormattable(CMtPtLocal *this)
{
  int result; // eax

  if ( (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 228))(this) )
    return 1;
  if ( (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 176))(this) )
    return 1;
  if ( (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 184))(this) )
    return 1;
  result = (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 216))(this);
  if ( result )
    return 1;
  return result;
}
