/*
 * XREFs of ?QueryBand@CMenuSite@@UAGJKPAPAUIDeskBand@@PAKPAGH@Z @ 0x69CD0DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CMenuSite::QueryBand(
        CMenuSite *this,
        unsigned int a2,
        struct IDeskBand **a3,
        unsigned int *a4,
        unsigned __int16 *a5,
        int a6)
{
  int v6; // edx
  _DWORD **v7; // ecx

  v6 = -2147467262;
  v7 = (_DWORD **)*((_DWORD *)this + 10);
  if ( !v7 || a2 )
  {
    *a3 = 0;
  }
  else
  {
    v6 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct IDeskBand **))**v7)(
           **v7,
           v7,
           &_GUID_eb0fe172_1a3a_11d0_89b3_00a0c90a90ac,
           a3);
    *a4 = 1;
    if ( a6 > 0 )
      *a5 = 0;
  }
  return v6;
}
