/*
 * XREFs of ?_FreeObjects@CMergedFolder@@AAEXXZ @ 0x69B66B05
 * Callers:
 *     ??1CMergedFolder@@MAE@XZ @ 0x69B5DE75 (--1CMergedFolder@@MAE@XZ.c)
 *     ?EnumObjects@CMergedFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x69B63220 (-EnumObjects@CMergedFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z.c)
 * Callees:
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 */

void __thiscall CMergedFolder::_FreeObjects(HDPA *this)
{
  if ( !this[22] )
  {
    if ( this[19] )
    {
      DPA_DestroyCallback(this[19], (PFNDAENUMCALLBACK)CMergedFolder::_DestroyObjectsProc, 0);
      this[19] = 0;
    }
  }
}
