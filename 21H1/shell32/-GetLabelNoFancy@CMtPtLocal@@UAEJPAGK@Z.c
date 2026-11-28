/*
 * XREFs of ?GetLabelNoFancy@CMtPtLocal@@UAEJPAGK@Z @ 0x69B56AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CMtPtLocal::GetLabelNoFancy(CMtPtLocal *this, unsigned __int16 *a2, unsigned int a3)
{
  int v3; // ebx

  v3 = 0;
  if ( !(*(int (__thiscall **)(CMtPtLocal *, unsigned __int16 *, unsigned int))(*(_DWORD *)this + 288))(this, a2, a3) )
  {
    v3 = -2147467259;
    *a2 = 0;
  }
  return v3;
}
