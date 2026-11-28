/*
 * XREFs of ?SetNoBorder@CMenuBand@@UAGJH@Z @ 0x69CD5AF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMenuBand::SetNoBorder(CMenuBand *this, int a2)
{
  int v2; // edx
  int v3; // edx
  int v4; // edx
  int result; // eax

  v2 = *((_DWORD *)this + 13);
  *((_DWORD *)this + 11) = a2;
  if ( v2 )
    *(_DWORD *)(v2 + 16) = a2;
  v3 = *((_DWORD *)this + 14);
  if ( v3 )
    *(_DWORD *)(v3 + 16) = a2;
  v4 = *((_DWORD *)this - 14);
  result = 0;
  if ( v4 )
    return IUnknown_QueryServiceExec(v4, &SID_SMenuPopup, &CGID_MENUDESKBAR, 5, a2, 0, 0);
  return result;
}
