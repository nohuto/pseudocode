/*
 * XREFs of ?GetSubMenu@CMenuBand@@UAGJIABU_GUID@@PAPAX@Z @ 0x69CD4E80
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CMenuBand::GetSubMenu(CMenuBand *this, void *a2, const struct _GUID *a3, void **a4)
{
  int result; // eax
  int v5; // ecx
  int v6; // edi

  result = -2147023728;
  *a4 = 0;
  v5 = *((_DWORD *)this + 13);
  if ( !v5
    || (result = (*(int (__thiscall **)(int, void *, SID *, const struct _GUID *, void **))(*(_DWORD *)v5 + 44))(
                   v5,
                   a2,
                   &SID_SMenuBandChild,
                   a3,
                   a4),
        result == -2147023728) )
  {
    v6 = *((_DWORD *)this + 14);
    if ( v6 )
      return (*(int (__thiscall **)(int, void *, SID *, const struct _GUID *, void **))(*(_DWORD *)v6 + 44))(
               v6,
               a2,
               &SID_SMenuBandChild,
               a3,
               a4);
  }
  return result;
}
