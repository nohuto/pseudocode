/*
 * XREFs of ?Next@CEnumLibraryLocationsCommand@@UAGJKPAPAUIExplorerCommand@@PAK@Z @ 0x69C98EC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??0CLibraryLocationCommand@@QAE@PAUIShellItem@@0_N@Z @ 0x69C98100 (--0CLibraryLocationCommand@@QAE@PAUIShellItem@@0_N@Z.c)
 *     ?_EnsureLocations@CEnumLibraryLocationsCommand@@AAEJXZ @ 0x69C992D7 (-_EnsureLocations@CEnumLibraryLocationsCommand@@AAEJXZ.c)
 */

int __stdcall CEnumLibraryLocationsCommand::Next(
        CEnumLibraryLocationsCommand *this,
        unsigned int a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  unsigned int *v4; // ebx
  int v5; // edi
  CEnumLibraryLocationsCommand *v6; // esi
  unsigned int v7; // ecx
  unsigned int v8; // eax
  unsigned int v9; // edx
  CLibraryLocationCommand *v10; // eax
  CLibraryLocationCommand *v11; // ecx
  unsigned int v12; // ebx
  struct IExplorerCommand **v13; // eax
  size_t v15; // [esp-4h] [ebp-4Ch]
  struct IExplorerCommand **v16; // [esp+20h] [ebp-28h]
  CLibraryLocationCommand *v17; // [esp+24h] [ebp-24h]
  int v18; // [esp+28h] [ebp-20h]
  unsigned int v19; // [esp+2Ch] [ebp-1Ch]
  unsigned int v20; // [esp+30h] [ebp-18h] BYREF
  struct IShellItem *v21[4]; // [esp+34h] [ebp-14h] BYREF
  int v22; // [esp+44h] [ebp-4h]

  v4 = a4;
  if ( a4 )
    *a4 = 0;
  LODWORD(v15) = 4 * a2;
  memset(a3, 0, v15);
  v19 = 0;
  v5 = CEnumLibraryLocationsCommand::_EnsureLocations(this);
  v18 = v5;
  if ( v5 < 0 )
    goto LABEL_25;
  v5 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 5) + 12))(
         *(_DWORD *)(**((_DWORD **)this + 5) + 12),
         *((_DWORD *)this + 5),
         &v20);
  v18 = v5;
  if ( v5 < 0 || (v6 = this, v7 = v20, *((_DWORD *)this + 1) >= v20) )
  {
    v5 = 1;
    v18 = 1;
LABEL_21:
    v8 = v19;
  }
  else
  {
    v16 = a3;
    while ( 1 )
    {
      v8 = v19;
      if ( a2 == v19 )
        break;
      v9 = *((_DWORD *)v6 + 1);
      if ( v9 >= v7 )
        break;
      v21[0] = 0;
      v22 = 0;
      v5 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int, GUID *, struct IShellItem **))(**((_DWORD **)v6 + 5) + 16))(
             *(_DWORD *)(**((_DWORD **)v6 + 5) + 16),
             *((_DWORD *)v6 + 5),
             v9,
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             v21);
      v18 = v5;
      if ( v5 >= 0 )
      {
        v10 = (CLibraryLocationCommand *)operator new(0x1Cu);
        LOBYTE(v22) = 1;
        if ( v10 )
        {
          v11 = CLibraryLocationCommand::CLibraryLocationCommand(
                  v10,
                  *((struct IShellItem **)this + 3),
                  v21[0],
                  *((_BYTE *)this + 16));
          v17 = v11;
        }
        else
        {
          v11 = 0;
          v17 = 0;
        }
        LOBYTE(v22) = 0;
        if ( v11 )
        {
          v5 = (**(int (__thiscall ***)(_DWORD, CLibraryLocationCommand *, GUID *, struct IExplorerCommand **))v11)(
                 **(_DWORD **)v11,
                 v11,
                 &_GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                 v16);
          v18 = v5;
          if ( v5 >= 0 )
          {
            ++v19;
            ++v16;
          }
          (*(void (__thiscall **)(_DWORD, CLibraryLocationCommand *))(*(_DWORD *)v17 + 8))(
            *(_DWORD *)(*(_DWORD *)v17 + 8),
            v17);
        }
        else
        {
          v5 = -2147024882;
          v18 = -2147024882;
        }
      }
      v6 = this;
      ++*((_DWORD *)this + 1);
      v22 = -1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v21);
      if ( v5 < 0 )
        goto LABEL_21;
      v7 = v20;
    }
  }
  if ( v5 < 0 )
  {
LABEL_25:
    if ( v19 )
    {
      v12 = 0;
      v13 = a3;
      do
      {
        ((void (__thiscall *)(ULONG (__stdcall *)(IExplorerCommand *), struct IExplorerCommand *))v13[v12]->lpVtbl->Release)(
          v13[v12]->lpVtbl->Release,
          v13[v12]);
        v13 = a3;
        a3[v12++] = 0;
      }
      while ( v12 < v19 );
      v5 = v18;
      v4 = a4;
    }
    if ( v4 )
      *v4 = 0;
  }
  else if ( a4 )
  {
    *a4 = v8;
  }
  return v5;
}
