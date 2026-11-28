/*
 * XREFs of ??_GCSFToolbar@@MAEPAXI@Z @ 0x69CD7207
 * Callers:
 *     ??_ECSFToolbar@@O7AEPAXI@Z @ 0x699B5070 (--_ECSFToolbar@@O7AEPAXI@Z.c)
 *     ??_ECSFToolbar@@OIE@AEPAXI@Z @ 0x699B5080 (--_ECSFToolbar@@OIE@AEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1CSFToolbar@@MAE@XZ @ 0x69CD7093 (--1CSFToolbar@@MAE@XZ.c)
 */

CSFToolbar *__thiscall CSFToolbar::`scalar deleting destructor'(CSFToolbar *this, char a2)
{
  HANDLE ProcessHeap; // eax

  CSFToolbar::~CSFToolbar(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      __empty_global_delete();
    }
    else if ( this )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, this);
    }
  }
  return this;
}
