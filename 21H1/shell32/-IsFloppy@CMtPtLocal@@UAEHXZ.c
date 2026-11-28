/*
 * XREFs of ?IsFloppy@CMtPtLocal@@UAEHXZ @ 0x69B57730
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CMtPtLocal::IsFloppy(CMtPtLocal *this)
{
  int result; // eax

  if ( (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 188))(this) )
    return 1;
  result = (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 192))(this);
  if ( result )
    return 1;
  return result;
}
