/*
 * XREFs of ?GetState@CHideSelectedCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B18DE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_InRecycleBin@CHideSelectedCommand@@AAE_NXZ @ 0x69B19C47 (-_InRecycleBin@CHideSelectedCommand@@AAE_NXZ.c)
 */

int __stdcall CHideSelectedCommand::GetState(
        CHideSelectedCommand *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  int v4; // esi
  unsigned int v5; // edx
  bool v6; // bh
  bool v7; // bl
  unsigned int v9; // [esp+14h] [ebp-20h]
  unsigned int v10; // [esp+18h] [ebp-1Ch] BYREF
  int v11; // [esp+1Ch] [ebp-18h] BYREF
  void *v12[4]; // [esp+20h] [ebp-14h] BYREF
  int v13; // [esp+30h] [ebp-4h]

  v4 = 0;
  *a4 = 0;
  if ( !a2 || CHideSelectedCommand::_InRecycleBin((CHideSelectedCommand *)((char *)this - 8)) )
    goto LABEL_23;
  v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD *), struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(
         a2->lpVtbl->GetCount,
         a2,
         &v10);
  if ( v4 < 0 )
    return v4;
  v5 = 0;
  v6 = 1;
  v7 = 1;
  v9 = 0;
  if ( !v10 )
  {
LABEL_19:
    if ( v4 < 0 )
      return v4;
    if ( v7 )
    {
      if ( v6 )
        *a4 |= 8u;
      return v4;
    }
LABEL_23:
    *a4 |= 1u;
    return v4;
  }
  while ( v4 >= 0 )
  {
    if ( v6 || v7 )
    {
      v12[0] = 0;
      v13 = 0;
      v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD, IShellItem **), struct IShellItemArray *, unsigned int, void **))a2->lpVtbl->GetItemAt)(
             a2->lpVtbl->GetItemAt,
             a2,
             v5,
             v12);
      if ( v4 >= 0 )
      {
        v4 = (*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)v12[0] + 24))(
               *(_DWORD *)(*(_DWORD *)v12[0] + 24),
               v12[0],
               1074266112,
               &v11);
        if ( v4 >= 0 )
        {
          v6 = v6 && (v11 & 0x80000) != 0;
          v7 = v7 && (v11 & 0x40000000) != 0;
        }
      }
      v13 = -1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v12);
      v5 = v9 + 1;
      v9 = v5;
      if ( v5 < v10 )
        continue;
    }
    goto LABEL_19;
  }
  return v4;
}
