/*
 * XREFs of ?GetState@CCopyAsPathMenu@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69C733D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_IsNavigatedToRecycleBin@CCopyAsPathMenu@@AAE_NXZ @ 0x69C74A45 (-_IsNavigatedToRecycleBin@CCopyAsPathMenu@@AAE_NXZ.c)
 */

int __stdcall CCopyAsPathMenu::GetState(CCopyAsPathMenu *this, struct IShellItemArray *a2, int a3, unsigned int *a4)
{
  int v4; // esi
  int v6; // [esp+Ch] [ebp-8h] BYREF

  v4 = 0;
  *a4 = 1;
  if ( a2 )
  {
    if ( !CCopyAsPathMenu::_IsNavigatedToRecycleBin((CCopyAsPathMenu *)((char *)this - 16)) )
    {
      v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, SIATTRIBFLAGS, SFGAOF, SFGAOF *), struct IShellItemArray *, int, int, int *))a2->lpVtbl->GetAttributes)(
             a2->lpVtbl->GetAttributes,
             a2,
             1,
             0x40000000,
             &v6);
      if ( v4 >= 0 && (v6 & 0x40000000) != 0 )
        *a4 = 0;
    }
  }
  return v4;
}
