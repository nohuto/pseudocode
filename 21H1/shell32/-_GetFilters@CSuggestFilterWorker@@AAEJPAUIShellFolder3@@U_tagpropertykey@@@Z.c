/*
 * XREFs of ?_GetFilters@CSuggestFilterWorker@@AAEJPAUIShellFolder3@@U_tagpropertykey@@@Z @ 0x69B436BD
 * Callers:
 *     ?_GetFilterResults@CSuggestFilterWorker@@AAEJXZ @ 0x69B435D3 (-_GetFilterResults@CSuggestFilterWorker@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ShouldContinue@CFrameWorkItem@@IAEHXZ @ 0x698BF015 (-_ShouldContinue@CFrameWorkItem@@IAEHXZ.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 *     ?_GetStackedFolder@CSuggestFilterWorker@@AAEJPAUIShellFolder3@@U_tagpropertykey@@PAPAU2@@Z @ 0x69B43992 (-_GetStackedFolder@CSuggestFilterWorker@@AAEJPAUIShellFolder3@@U_tagpropertykey@@PAPAU2@@Z.c)
 *     ?_ReturnInitialResults@CSuggestFilterWorker@@AAEJXZ @ 0x69B43F41 (-_ReturnInitialResults@CSuggestFilterWorker@@AAEJXZ.c)
 *     _CFilterWorkerItem_CreateInstance@12 @ 0x69B44180 (_CFilterWorkerItem_CreateInstance@12.c)
 */

HRESULT __thiscall CSuggestFilterWorker::_GetFilters(
        CSuggestFilterWorker *this,
        struct IShellFolder3 *a2,
        struct _tagpropertykey a3)
{
  HRESULT StackedFolder; // edi
  int *v5; // eax
  int v6; // eax
  void *v7; // esi
  int (__thiscall *v8)(_DWORD, void *, LONG, _DWORD, void *); // edi
  LONG v9; // eax
  int v10; // ecx
  struct _tagpropertykey v12; // [esp-18h] [ebp-58h] BYREF
  int v13; // [esp-4h] [ebp-44h]
  int v14; // [esp+10h] [ebp-30h]
  void *v15; // [esp+14h] [ebp-2Ch] BYREF
  void *ppv; // [esp+18h] [ebp-28h] BYREF
  LPCITEMIDLIST pidl; // [esp+1Ch] [ebp-24h] BYREF
  IShellFolder *psf; // [esp+20h] [ebp-20h] BYREF
  void *p; // [esp+24h] [ebp-1Ch] BYREF
  VARIANT varIn; // [esp+28h] [ebp-18h] BYREF

  qmemcpy(&v12, &a3, sizeof(v12));
  StackedFolder = CSuggestFilterWorker::_GetStackedFolder(0, a2, v12, (struct IShellFolder3 **)&psf);
  if ( StackedFolder >= 0 )
  {
    StackedFolder = 0;
    if ( ((int (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), IShellFolder *, _DWORD, _DWORD, int, _DWORD, void **))psf->lpVtbl[2].AddRef)(
           psf->lpVtbl[2].AddRef,
           psf,
           0,
           0,
           32,
           0,
           &v15) )
    {
      StackedFolder = -2147467259;
    }
    else
    {
      v5 = (int *)*((_DWORD *)this + 27);
      if ( v5 )
        v6 = *v5;
      else
        v6 = 0;
      v14 = v6;
      do
      {
        if ( (*(int (__thiscall **)(_DWORD, void *, int, LPCITEMIDLIST *, _DWORD))(*(_DWORD *)v15 + 12))(
               *(_DWORD *)(*(_DWORD *)v15 + 12),
               v15,
               1,
               &pidl,
               0) )
        {
          break;
        }
        if ( CFrameWorkItem::_ShouldContinue((CSuggestFilterWorker *)((char *)this + 4)) )
        {
          StackedFolder = SHBindToObject(psf, pidl, 0, &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea, &ppv);
          if ( StackedFolder >= 0 )
          {
            memset(&varIn, 0, sizeof(varIn));
            StackedFolder = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, HWND, SHCONTF, IEnumIDList **), IShellFolder *, LPCITEMIDLIST, const PROPERTYKEY *, VARIANT *))psf->lpVtbl[1].EnumObjects)(
                              psf->lpVtbl[1].EnumObjects,
                              psf,
                              pidl,
                              &PKEY_FileCount,
                              &varIn);
            if ( StackedFolder >= 0 )
            {
              StackedFolder = CFilterWorkerItem_CreateInstance(0, &_GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab, &p);
              if ( StackedFolder >= 0 )
              {
                v7 = ppv;
                v13 = 0;
                v8 = *(int (__thiscall **)(_DWORD, void *, LONG, _DWORD, void *))(*(_DWORD *)p + 12);
                v9 = VariantToInt32WithDefault(&varIn, 0);
                StackedFolder = v8(v8, p, v9, 0, v7);
                if ( StackedFolder >= 0 )
                {
                  StackedFolder = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(
                                    (HDPA *)this + 27,
                                    p,
                                    v10);
                  if ( StackedFolder >= 0 )
                  {
                    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)p + 4))(*(_DWORD *)(*(_DWORD *)p + 4), p);
                    if ( ++v14 == *((_DWORD *)this + 17) )
                    {
                      if ( *((_DWORD *)this + 26) )
                        StackedFolder = CSuggestFilterWorker::_ReturnInitialResults(this);
                    }
                  }
                }
                (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)p + 8))(*(_DWORD *)(*(_DWORD *)p + 8), p);
              }
              VariantClear(&varIn);
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
          }
        }
        else
        {
          StackedFolder = -2147467259;
        }
        CoTaskMemFree((LPVOID)pidl);
      }
      while ( StackedFolder >= 0 );
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
    }
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), IShellFolder *))psf->lpVtbl->Release)(
      psf->lpVtbl->Release,
      psf);
  }
  return StackedFolder;
}
