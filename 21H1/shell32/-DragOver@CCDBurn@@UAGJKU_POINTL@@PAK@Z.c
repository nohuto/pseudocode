/*
 * XREFs of ?DragOver@CCDBurn@@UAGJKU_POINTL@@PAK@Z @ 0x69A29730
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CCDBurn::DragOver(CCDBurn *this, unsigned int a2, struct _POINTL a3, unsigned int *a4)
{
  int v4; // esi
  int v5; // ecx

  v4 = -2147467259;
  if ( !SHRestrictionLookup(
          1073741911,
          0,
          &dword_69803420,
          &g_rgRestrictionItemValues,
          156,
          &g_lRestrictionsVersionNumber) )
  {
    v5 = *((_DWORD *)this + 145);
    if ( v5 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, int, unsigned int, LONG, LONG, unsigned int *))(*(_DWORD *)v5 + 16))(
             *(_DWORD *)(*(_DWORD *)v5 + 16),
             v5,
             a2,
             a3.x,
             a3.y,
             a4);
      *((_DWORD *)this + 146) = *a4;
    }
  }
  return v4;
}
