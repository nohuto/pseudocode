/*
 * XREFs of ?_BindFolder@CFolderShortcut@@AAEJH@Z @ 0x69BB92F7
 * Callers:
 *     ?_GetFolder@CFolderShortcut@@AAEJH@Z @ 0x69BB958D (-_GetFolder@CFolderShortcut@@AAEJH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_CleanUpBindCtx@CFolderShortcut@@AAEJPAPAUIBindCtx@@@Z @ 0x69BB9446 (-_CleanUpBindCtx@CFolderShortcut@@AAEJPAPAUIBindCtx@@@Z.c)
 *     ?_GetTargetIDList@CFolderShortcut@@AAEJH@Z @ 0x69BB9675 (-_GetTargetIDList@CFolderShortcut@@AAEJH@Z.c)
 *     ?_PreBindCtxHelper@CFolderShortcut@@AAEJPAPAUIBindCtx@@@Z @ 0x69BB9927 (-_PreBindCtxHelper@CFolderShortcut@@AAEJPAPAUIBindCtx@@@Z.c)
 */

HRESULT __userpurge CFolderShortcut::_BindFolder@<eax>(CFolderShortcut *this@<ecx>, int a2@<esi>, int a3)
{
  HRESULT TargetIDList; // ebx
  int v5; // eax
  size_t v7; // [esp-8h] [ebp-43Ch]
  _DWORD v8[263]; // [esp+8h] [ebp-42Ch] BYREF
  void *v9; // [esp+424h] [ebp-10h] BYREF
  void *v10; // [esp+428h] [ebp-Ch] BYREF
  IBindCtx *pbc; // [esp+42Ch] [ebp-8h] BYREF

  TargetIDList = CFolderShortcut::_GetTargetIDList(this, a3);
  if ( TargetIDList >= 0 )
  {
    pbc = 0;
    TargetIDList = CFolderShortcut::_PreBindCtxHelper(this, &pbc);
    if ( TargetIDList >= 0 )
    {
      HIDWORD(v7) = a2;
      TargetIDList = SHBindToObject(
                       0,
                       *((LPCITEMIDLIST *)this + 18),
                       pbc,
                       &_GUID_000214e6_0000_0000_c000_000000000046,
                       (void **)this + 20);
      if ( TargetIDList >= 0 )
      {
        if ( (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 20))(
               ***((_DWORD ***)this + 20),
               *((_DWORD *)this + 20),
               &_GUID_cef04fdf_fe72_11d2_87a5_00c04f6837cf,
               &v10) >= 0 )
        {
          LODWORD(v7) = 1040;
          memset(&v8[1], 0, v7);
          v5 = *((_DWORD *)this + 18);
          v8[262] = -1;
          v8[0] = v5;
          v8[261] = *((_DWORD *)this + 27);
          TargetIDList = (*(int (__thiscall **)(_DWORD, void *, IBindCtx *, _DWORD, _DWORD *))(*(_DWORD *)v10 + 24))(
                           *(_DWORD *)(*(_DWORD *)v10 + 24),
                           v10,
                           pbc,
                           *((_DWORD *)this + 17),
                           v8);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
        }
        if ( *((_DWORD *)this + 24)
          && (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 20))(
               ***((_DWORD ***)this + 20),
               *((_DWORD *)this + 20),
               &_GUID_add8ba80_002b_11d0_8f0f_00c04fd7d062,
               &v9) >= 0 )
        {
          TargetIDList = (*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v9 + 12))(
                           *(_DWORD *)(*(_DWORD *)v9 + 12),
                           v9,
                           *((_DWORD *)this + 24));
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
        }
      }
      CFolderShortcut::_CleanUpBindCtx(this, &pbc);
    }
  }
  return TargetIDList;
}
