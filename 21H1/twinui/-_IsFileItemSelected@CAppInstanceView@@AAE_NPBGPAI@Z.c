/*
 * XREFs of ?_IsFileItemSelected@CAppInstanceView@@AAE_NPBGPAI@Z @ 0x103112EF
 * Callers:
 *     ?_DeselectFileItem@CAppInstanceView@@AAEJPBG@Z @ 0x10310122 (-_DeselectFileItem@CAppInstanceView@@AAEJPBG@Z.c)
 *     ?_SelectFileItem@CAppInstanceView@@AAEJPBGPAUIShellItem@@@Z @ 0x10311ACB (-_SelectFileItem@CAppInstanceView@@AAEJPBGPAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall CAppInstanceView::_IsFileItemSelected(CAppInstanceView *this, LPCWCH lpString1, unsigned int *a3)
{
  CAppInstanceView *v3; // eax
  unsigned int v4; // esi
  unsigned int v5; // ebx
  int v6; // ecx
  int v9; // [esp+10h] [ebp-4h]

  v3 = this;
  v4 = 0;
  if ( a3 )
    *a3 = 0;
  v5 = *((_DWORD *)this + 25);
  if ( !v5 )
    return 0;
  v6 = 0;
  v9 = 0;
  while ( CompareStringOrdinal(lpString1, -1, *(LPCWCH *)(v6 + *((_DWORD *)v3 + 24)), -1, 1) != 2 )
  {
    ++v4;
    v6 = v9 + 16;
    v9 += 16;
    if ( v4 >= v5 )
      return 0;
    v3 = this;
  }
  if ( a3 )
    *a3 = v4;
  return 1;
}
