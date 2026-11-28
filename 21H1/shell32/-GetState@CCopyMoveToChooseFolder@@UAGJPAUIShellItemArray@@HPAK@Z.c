/*
 * XREFs of ?GetState@CCopyMoveToChooseFolder@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x698F3370
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z @ 0x69A40C07 (-IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z.c)
 */

int __stdcall CCopyMoveToChooseFolder::GetState(
        CCopyMoveToChooseFolder *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  int result; // eax
  struct IShellItemArray *v5; // [esp+0h] [ebp-1Ch]
  unsigned int *v6; // [esp+4h] [ebp-18h]
  char v7; // [esp+Fh] [ebp-Dh]
  _DWORD v8[2]; // [esp+10h] [ebp-Ch] BYREF

  v7 = *((_BYTE *)this + 8);
  result = 0;
  *a4 = 1;
  if ( a2 )
  {
    result = IShellItemArray_GetEstimatedCount(v5, v6);
    if ( result >= 0 )
    {
      if ( v8[1] )
      {
        result = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, SIATTRIBFLAGS, SFGAOF, SFGAOF *), struct IShellItemArray *, int, int, _DWORD *))a2->lpVtbl->GetAttributes)(
                   a2->lpVtbl->GetAttributes,
                   a2,
                   1,
                   (v7 == 0) + 1,
                   v8);
        if ( result >= 0 && v8[0] == (v7 == 0) + 1 )
          *a4 = 0;
      }
    }
  }
  return result;
}
