/*
 * XREFs of ?erase@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@0@Z @ 0x1009FEC0
 * Callers:
 *     ?_OnViewDestroyed@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1009FE31 (-_OnViewDestroyed@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4ShellExperienceView@@QAEAAU0@$$QAU0@@Z @ 0x100A8EF2 (--4ShellExperienceView@@QAEAAU0@$$QAU0@@Z.c)
 */

_DWORD *__thiscall std::vector<ShellExperienceView>::erase(int *this, _DWORD *a2, int a3, int a4)
{
  int v4; // eax
  int *v5; // ebx
  int v6; // edi
  int v7; // esi
  int v8; // ecx
  int v9; // edi
  int v11; // ebx
  int v12; // ecx
  int v13; // edi
  int v15; // [esp+10h] [ebp-4h]

  v4 = a3;
  v5 = this;
  v6 = a4;
  v7 = *this;
  if ( a3 == *this )
  {
    v12 = this[1];
    if ( a4 == v12 )
    {
      if ( v7 == v12 )
        goto LABEL_8;
      v13 = v5[1];
      do
      {
        WindowsDeleteString(*(HSTRING *)(v7 + 4));
        *(_DWORD *)(v7 + 4) = 0;
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v7);
        v7 += 12;
      }
      while ( v7 != v13 );
      v7 = *v5;
LABEL_7:
      v4 = a3;
LABEL_8:
      v5[1] = v7;
      goto LABEL_9;
    }
  }
  if ( a3 != a4 )
  {
    v8 = v5[1];
    v7 = a3;
    v15 = v8;
    if ( a4 != v8 )
    {
      v11 = v5[1];
      do
      {
        ShellExperienceView::operator=(v6);
        v6 += 12;
        v7 += 12;
      }
      while ( v6 != v11 );
      v5 = this;
      v4 = a3;
      v8 = this[1];
      v15 = v8;
    }
    v9 = v7;
    if ( v7 == v8 )
      goto LABEL_8;
    do
    {
      WindowsDeleteString(*(HSTRING *)(v9 + 4));
      *(_DWORD *)(v9 + 4) = 0;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v9);
      v9 += 12;
    }
    while ( v9 != v15 );
    v5 = this;
    goto LABEL_7;
  }
LABEL_9:
  *a2 = v4;
  return a2;
}
