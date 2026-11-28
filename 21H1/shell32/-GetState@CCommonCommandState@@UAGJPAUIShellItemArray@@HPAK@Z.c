/*
 * XREFs of ?GetState@CCommonCommandState@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x698B72B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_CanChangeSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x698B7340 (-_CanChangeSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 *     ?_CanNewFolder@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x698E6500 (-_CanNewFolder@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 */

int __stdcall CCommonCommandState::GetState(
        CCommonCommandState *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  CCommonCommandState *v4; // eax
  int v5; // esi
  int v6; // edi
  bool v7; // zf
  int (__stdcall *v8)(struct IUnknown *, struct IShellItemArray *, int, int *); // esi
  IUnknown *v11; // [esp-10h] [ebp-1Ch]

  v4 = this;
  v5 = 0;
  *a4 = 1;
  if ( !*((_DWORD *)this + 4) )
    return -2147418113;
  v6 = 0;
  while ( 1 )
  {
    v7 = CompareStringW(0x7Fu, 1u, *((PCNZWCH *)v4 + 4), -1, (&lpString2)[2 * v6], -1) == 2;
    v4 = this;
    if ( v7 )
      break;
    if ( (unsigned int)++v6 >= 0xD )
      return v5;
  }
  v8 = *(&off_6981ED64 + 2 * v6);
  v11 = (IUnknown *)*((_DWORD *)this - 1);
  if ( v8 == _CanChangeSelection )
    return _CanChangeSelection(v11, a2, a3, (int *)a4);
  else
    return v8(v11, a2, a3, (int *)a4);
}
