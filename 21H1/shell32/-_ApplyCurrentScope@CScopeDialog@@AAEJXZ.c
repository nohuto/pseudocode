/*
 * XREFs of ?_ApplyCurrentScope@CScopeDialog@@AAEJXZ @ 0x69A5681E
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AAEXXZ @ 0x69A58361 (-_OnInitDlg@CScopeDialog@@AAEXXZ.c)
 *     ?_UpdateScopeEnumAndBasket@CScopeDialog@@AAEJH@Z @ 0x69A58F7D (-_UpdateScopeEnumAndBasket@CScopeDialog@@AAEJH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_DisplayNewScope@CScopeDialog@@AAEJXZ @ 0x69A56D08 (-_DisplayNewScope@CScopeDialog@@AAEJXZ.c)
 */

HRESULT __thiscall CScopeDialog::_ApplyCurrentScope(CScopeDialog *this)
{
  int v2; // ebx
  HRESULT result; // eax
  int *v4; // ecx
  HWND DlgItem; // eax
  HWND v6; // eax
  int v7; // [esp+Ch] [ebp-Ch]
  LPVOID ppv; // [esp+10h] [ebp-8h] BYREF

  v2 = 0;
  if ( *((_DWORD *)this + 19) )
    goto LABEL_7;
  result = CoCreateInstance(&CLSID_ScopeFactory, 0, 1u, &_GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &ppv);
  if ( result >= 0 )
  {
    v7 = (*(int (__thiscall **)(_DWORD, LPVOID, GUID *, char *))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           &_GUID_801cc45e_43ce_4774_b22d_f557f090d81c,
           (char *)this + 76);
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    result = v7;
    if ( v7 >= 0 )
    {
      v4 = (int *)*((_DWORD *)this + 20);
      if ( v4 )
        v2 = *v4;
      if ( v2 )
      {
LABEL_7:
        DlgItem = GetDlgItem(*((HWND *)this + 6), 1);
        EnableWindow(DlgItem, 1);
        v6 = GetDlgItem(*((HWND *)this + 6), 265);
        EnableWindow(v6, 1);
        return CScopeDialog::_DisplayNewScope(this);
      }
    }
  }
  return result;
}
