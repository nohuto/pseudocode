/*
 * XREFs of ?InternalResumeRT@CShellFolderSetEnumTask@@UAGJXZ @ 0x698A7830
 * Callers:
 *     <none>
 * Callees:
 *     ?_TryStealingEnumeration@CShellFolderSetEnumTask@@AAEJPAUIShellFolder@@PAH@Z @ 0x698A79E6 (-_TryStealingEnumeration@CShellFolderSetEnumTask@@AAEJPAUIShellFolder@@PAH@Z.c)
 *     ?Create@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z @ 0x698A7A68 (-Create@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z.c)
 *     ?_Enum@CShellFolderSetEnumTask@@AAEJPAUIEnumIDList@@PAH@Z @ 0x698A7DDD (-_Enum@CShellFolderSetEnumTask@@AAEJPAUIEnumIDList@@PAH@Z.c)
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z @ 0x69913D51 (--$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     _DPA_Sort@12 @ 0x6995D930 (_DPA_Sort@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHCreatePostEnumOpBindCtx@@YGJPAUIBindCtx@@PBUtagENUMHINTINFO@@PAPAU1@@Z @ 0x69B3157C (-SHCreatePostEnumOpBindCtx@@YGJPAUIBindCtx@@PBUtagENUMHINTINFO@@PAPAU1@@Z.c)
 *     ?SHGetPostEnumOpFromBindCtx@@YGJPAUIBindCtx@@PAUtagENUMHINTINFO@@@Z @ 0x69B316AB (-SHGetPostEnumOpFromBindCtx@@YGJPAUIBindCtx@@PAUtagENUMHINTINFO@@@Z.c)
 *     _SHCoCreateCreateIDListChildBindCtx@12 @ 0x69CB52AA (_SHCoCreateCreateIDListChildBindCtx@12.c)
 */

HRESULT __stdcall CShellFolderSetEnumTask::InternalResumeRT(CShellFolderSetEnumTask *this)
{
  HRESULT SortColumnArray; // edi
  IUnknown *v2; // edx
  void *v3; // ecx
  int v4; // ecx
  HDPA *v5; // eax
  int v7; // ecx
  int v8; // eax
  __int128 v9; // [esp+10h] [ebp-60h]
  int v10; // [esp+24h] [ebp-4Ch] BYREF
  int v11; // [esp+28h] [ebp-48h]
  IUnknown *punk; // [esp+2Ch] [ebp-44h] BYREF
  IUnknown *v13; // [esp+30h] [ebp-40h] BYREF
  void *ppv; // [esp+34h] [ebp-3Ch] BYREF
  IUnknown *ppunk; // [esp+38h] [ebp-38h] BYREF
  void *v16; // [esp+3Ch] [ebp-34h] BYREF
  PROPVARIANT propvarIn; // [esp+40h] [ebp-30h] BYREF
  _BYTE v18[20]; // [esp+54h] [ebp-1Ch] BYREF
  int v19; // [esp+68h] [ebp-8h]

  if ( !CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create(10) )
    return -2147024882;
  SortColumnArray = SHBindToObject(
                      0,
                      *((LPCITEMIDLIST *)this + 11),
                      0,
                      &_GUID_000214e6_0000_0000_c000_000000000046,
                      &ppv);
  if ( SortColumnArray >= 0 )
  {
    v10 = 0;
    v2 = 0;
    punk = 0;
    v3 = (void *)*((_DWORD *)this + 12);
    v13 = 0;
    if ( v3 )
    {
      SHCoCreateCreateIDListChildBindCtx(v3, (int)&v13);
      v2 = v13;
    }
    v11 = 0;
    v4 = *((_DWORD *)this + 16);
    if ( v4 )
    {
      v8 = (*(int (__thiscall **)(_DWORD, int, IUnknown *, _DWORD, IUnknown **))(*(_DWORD *)v4 + 12))(
             *(_DWORD *)(*(_DWORD *)v4 + 12),
             v4,
             v2,
             *((_DWORD *)this + 13),
             &punk);
      goto LABEL_21;
    }
    SortColumnArray = CShellFolderSetEnumTask::_TryStealingEnumeration(this, (struct IShellFolder *)ppv, &v10);
    if ( SortColumnArray >= 0 )
      goto LABEL_7;
    v10 = 0;
    v7 = *((_DWORD *)this + 18);
    if ( v7 )
    {
      SortColumnArray = (*(int (__thiscall **)(_DWORD, int, int, int *, PROPVARIANT *, void **))(*(_DWORD *)v7 + 36))(
                          *(_DWORD *)(*(_DWORD *)v7 + 36),
                          v7,
                          1,
                          PKEY_HasLeafContainers,
                          &propvarIn,
                          &v16);
      if ( SortColumnArray >= 0 )
      {
        v10 = PropVariantToBooleanWithDefault(&propvarIn, 0);
        PropVariantClear(&propvarIn);
        goto LABEL_7;
      }
    }
    if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))ppv)(
           **(_DWORD **)ppv,
           ppv,
           &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
           &v16) < 0 )
    {
      v8 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, int, IUnknown **))(*(_DWORD *)ppv + 16))(
             *(_DWORD *)(*(_DWORD *)ppv + 16),
             ppv,
             0,
             *((_DWORD *)this + 13) | 0x8000,
             &punk);
LABEL_21:
      SortColumnArray = v8;
      goto LABEL_7;
    }
    ppunk = 0;
    v11 = 1;
    memset(&propvarIn, 0, 12);
    if ( SHGetPostEnumOpFromBindCtx((struct IBindCtx *)DWORD2(v9), (struct tagENUMHINTINFO *)HIDWORD(v9)) >= 0 )
    {
      IUnknown_Set(&ppunk, v13);
      SortColumnArray = 0;
    }
    else
    {
      qmemcpy(v18, &PKEY_ItemNameDisplay, sizeof(v18));
      v19 = 1;
      SortColumnArray = CreateSortColumnArray(
                          0,
                          v18,
                          1,
                          &_GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
                          &propvarIn.decVal.Hi32);
      if ( SortColumnArray < 0 )
      {
LABEL_34:
        SafeRelease<IBindCtx>(&ppunk);
        SafeRelease<IBrowserProgressSessionProvider>(&propvarIn.decVal.Hi32);
        SafeRelease<IBrowserProgressSessionProvider>(&propvarIn.decVal.Lo32);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
LABEL_7:
        if ( punk )
        {
          IUnknown_SetSite(punk, this != 0 ? (IUnknown *)this + 1 : 0);
          SortColumnArray = CShellFolderSetEnumTask::_Enum(this, (struct IEnumIDList *)punk, &v10);
          IUnknown_SetSite(punk, 0);
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
        }
        SafeRelease<IBindCtx>(&v13);
        if ( !v11 && !*((_DWORD *)this + 15) )
        {
          if ( SortColumnArray < 0 )
          {
LABEL_16:
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
            return SortColumnArray;
          }
          v5 = (HDPA *)((char *)this + 76);
          if ( (*((_BYTE *)this + 56) & 1) == 0 || *((_DWORD *)this + 16) || !*v5 )
          {
LABEL_12:
            if ( SortColumnArray >= 0 && !*((_DWORD *)this + 9) )
            {
              if ( *((_DWORD *)this + 15) )
              {
                DWORD1(v9) = v10;
                LODWORD(v9) = 0;
                SendMessageW(*((HWND *)this + 10), 0x403u, v9, *((LPARAM *)&v9 + 1));
              }
              else
              {
                DWORD1(v9) = *v5;
                LODWORD(v9) = 0;
                SendMessageW(*((HWND *)this + 10), 0x402u, v9, *((LPARAM *)&v9 + 1));
              }
            }
            goto LABEL_16;
          }
          DWORD1(v9) = ppv;
          DPA_Sort(*v5, CShellFolderSetEnumTask::s_CompareIDs, *(LPARAM *)((char *)&v9 + 4));
        }
        v5 = (HDPA *)((char *)this + 76);
        goto LABEL_12;
      }
      SortColumnArray = SHCreatePostEnumOpBindCtx(
                          (struct IBindCtx *)&ppunk,
                          (const struct tagENUMHINTINFO *)DWORD2(v9),
                          (struct IBindCtx **)HIDWORD(v9));
    }
    if ( SortColumnArray >= 0 )
    {
      SortColumnArray = (*(int (__thiscall **)(_DWORD, void *, _DWORD, IUnknown *, int, _DWORD, IUnknown **))(*(_DWORD *)v16 + 108))(
                          *(_DWORD *)(*(_DWORD *)v16 + 108),
                          v16,
                          0,
                          ppunk,
                          *((_DWORD *)this + 13) | 0x8000,
                          0,
                          &punk);
      if ( SortColumnArray == 1 && (*((_DWORD *)this + 13) & 0x2000) != 0 )
      {
        v10 = 1;
        SortColumnArray = 0;
      }
    }
    goto LABEL_34;
  }
  return SortColumnArray;
}
