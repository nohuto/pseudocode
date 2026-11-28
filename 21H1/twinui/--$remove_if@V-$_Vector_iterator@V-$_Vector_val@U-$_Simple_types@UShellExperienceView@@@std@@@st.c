/*
 * XREFs of ??$remove_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@std@@VShellExperienceViewFindByView@@@std@@YG?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@0@V10@0VShellExperienceViewFindByView@@@Z @ 0x1009FF31
 * Callers:
 *     ?_OnViewDestroyed@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1009FE31 (-_OnViewDestroyed@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 * Callees:
 *     ??4ShellExperienceView@@QAEAAU0@$$QAU0@@Z @ 0x100A8EF2 (--4ShellExperienceView@@QAEAAU0@$$QAU0@@Z.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 */

_DWORD *__thiscall std::remove_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView>>>,ShellExperienceViewFindByView>(
        _DWORD *this,
        int a2,
        int a3,
        int a4)
{
  _DWORD *result; // eax
  int v5; // ecx
  int v6; // edx
  int v7; // edi
  int v8; // ebx
  struct IUnknown *v9; // [esp+0h] [ebp-18h]
  struct IUnknown *v10; // [esp+4h] [ebp-14h]
  _DWORD *v11; // [esp+10h] [ebp-8h]
  int v12; // [esp+14h] [ebp-4h]

  result = this;
  v5 = a3;
  v6 = a3;
  v7 = a2;
  v11 = result;
  v12 = a3;
  if ( a2 != a3 )
  {
    do
    {
      if ( SHIsSameObject(v9, v10) )
        break;
      v7 += 12;
    }
    while ( v7 != a3 );
    v5 = a3;
    v6 = a3;
    result = v11;
    v12 = a3;
  }
  if ( v7 != v6 )
  {
    v8 = v7 + 12;
    if ( v7 + 12 != v5 )
    {
      do
      {
        if ( !SHIsSameObject(v9, v10) )
        {
          v7 += 12;
          ShellExperienceView::operator=(v8);
        }
        v8 += 12;
      }
      while ( v8 != v12 );
    }
    result = v11;
  }
  *result = v7;
  return result;
}
