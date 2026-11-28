/*
 * XREFs of ?_InsertInterruptSource@CChangeNotify@@AAEJPAUIChangeNotifySource@@PAUIShellItem@@HK@Z @ 0x6993AA93
 * Callers:
 *     ?_CreateInterruptSource@CChangeNotify@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAUIShellItem@@@Z @ 0x6991226D (-_CreateInterruptSource@CChangeNotify@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAUIShellItem@@@Z.c)
 *     ?CreateFileSystemInterruptSource@CChangeNotify@@AAEJPAUIShellItem@@H@Z @ 0x6993A338 (-CreateFileSystemInterruptSource@CChangeNotify@@AAEJPAUIShellItem@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Step@?$CLinkedWalk@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QAEHXZ @ 0x699365AD (-Step@-$CLinkedWalk@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QAEHXZ.c)
 *     ?Initialize@FileSystemInterruptSource@@UAGJPAUIChangeNotifySink@@PAUIShellItem@@H@Z @ 0x6993AD60 (-Initialize@FileSystemInterruptSource@@UAGJPAUIChangeNotifySink@@PAUIShellItem@@H@Z.c)
 *     ?_GetIDListFromObjectWorker@@YGJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6993B8DF (-_GetIDListFromObjectWorker@@YGJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetNode@CIDLNode@@IAEJHPBU_ITEMIDLIST_RELATIVE@@PAPAV1@PAW4IDLDATAF@@@Z @ 0x699426F0 (-GetNode@CIDLNode@@IAEJHPBU_ITEMIDLIST_RELATIVE@@PAPAV1@PAW4IDLDATAF@@@Z.c)
 *     ?Remove@?$CLinkedWalk@VCRegisteredClient@@@@QAEPAU?$CLinkedNode@VCRegisteredClient@@@@XZ @ 0x699466CE (-Remove@-$CLinkedWalk@VCRegisteredClient@@@@QAEPAU-$CLinkedNode@VCRegisteredClient@@@@XZ.c)
 *     ?_GetItemFromObjectWorker@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69947225 (-_GetItemFromObjectWorker@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ??_G?$CLinkedNode@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QAEPAXI@Z @ 0x69970960 (--_G-$CLinkedNode@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QAEPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$As@UIOplockNotifySource@@@?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@@Details@12@@Z @ 0x69AB2761 (--$As@UIOplockNotifySource@@@-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$.c)
 *     ??$OplockInterruptSourceCreated@AAK@ChangeNotifyTelemetry@@SGXAAK@Z @ 0x69AB2821 (--$OplockInterruptSourceCreated@AAK@ChangeNotifyTelemetry@@SGXAAK@Z.c)
 */

int __thiscall CChangeNotify::_InsertInterruptSource(
        CChangeNotify *this,
        struct IChangeNotifySource *a2,
        struct IShellItem *a3,
        int a4,
        unsigned int a5)
{
  int IDListFromObjectWorker; // edi
  _DWORD *v6; // eax
  _DWORD *v7; // esi
  struct IChangeNotifySource *v8; // ecx
  struct IChangeNotifySource *v9; // edx
  int (*v10)(FileSystemInterruptSource *__hidden, struct IChangeNotifySink *, struct IShellItem *, int); // edi
  int v11; // eax
  void *v12; // eax
  struct IChangeNotifySink *v13; // edx
  _DWORD *v14; // esi
  int *v15; // ecx
  int *v16; // eax
  CIDLNode *v17; // ecx
  struct CIDLNode *v18; // edi
  _DWORD *v19; // eax
  _DWORD *v20; // ecx
  int v21; // eax
  struct IShellItem *v22; // ecx
  void *v23; // esi
  int v24; // ecx
  struct IUnknown *v26; // [esp+0h] [ebp-50h]
  const struct _GUID *v27; // [esp+0h] [ebp-50h]
  char *v28; // [esp+4h] [ebp-4Ch]
  void **v29; // [esp+4h] [ebp-4Ch]
  int v30; // [esp+8h] [ebp-48h]
  int *v31; // [esp+10h] [ebp-40h]
  int *v32; // [esp+14h] [ebp-3Ch] BYREF
  _DWORD *v33; // [esp+18h] [ebp-38h]
  int v34; // [esp+1Ch] [ebp-34h]
  void *lpMem; // [esp+20h] [ebp-30h]
  _DWORD *v36; // [esp+24h] [ebp-2Ch]
  struct IChangeNotifySink *v37; // [esp+28h] [ebp-28h]
  struct CIDLNode *v38; // [esp+2Ch] [ebp-24h] BYREF
  struct IUnknown v39; // [esp+30h] [ebp-20h] BYREF
  LPVOID pv; // [esp+34h] [ebp-1Ch] BYREF
  unsigned int v41; // [esp+38h] [ebp-18h] BYREF
  struct IShellItem *v42; // [esp+3Ch] [ebp-14h] BYREF
  int v43; // [esp+4Ch] [ebp-4h]

  v37 = this;
  IDListFromObjectWorker = -2147024882;
  v42 = a3;
  v6 = operator new(8u, (const struct std::nothrow_t *)&std::nothrow);
  lpMem = v6;
  if ( v6 )
  {
    *v6 = 0;
    v6[1] = 0;
  }
  else
  {
    v6 = 0;
    lpMem = 0;
  }
  if ( v6 )
  {
    v7 = v6 + 1;
    v8 = (struct IChangeNotifySource *)v6[1];
    v36 = v6 + 1;
    if ( v8 != a2 )
    {
      v9 = v8;
      if ( a2 )
      {
        (*(void (__fastcall **)(_DWORD, struct IChangeNotifySource *, struct IChangeNotifySource *))(*(_DWORD *)a2 + 4))(
          *(_DWORD *)(*(_DWORD *)a2 + 4),
          v8,
          a2);
        v7 = v36;
        v9 = (struct IChangeNotifySource *)*v36;
      }
      *v7 = a2;
      v8 = a2;
      if ( v9 )
      {
        (*(void (__thiscall **)(_DWORD, struct IChangeNotifySource *))(*(_DWORD *)v9 + 8))(
          *(_DWORD *)(*(_DWORD *)v9 + 8),
          v9);
        v8 = (struct IChangeNotifySource *)*v36;
      }
    }
    v10 = *(int (**)(FileSystemInterruptSource *__hidden, struct IChangeNotifySink *, struct IShellItem *, int))(*(_DWORD *)v8 + 12);
    if ( v10 == FileSystemInterruptSource::Initialize )
      v11 = FileSystemInterruptSource::Initialize(v8, v37, v42, a4);
    else
      v11 = ((int (__thiscall *)(int (*)(FileSystemInterruptSource *__hidden, struct IChangeNotifySink *, struct IShellItem *, int), struct IChangeNotifySource *, struct IChangeNotifySink *, struct IShellItem *, int))v10)(
              v10,
              v8,
              v37,
              v42,
              a4);
    IDListFromObjectWorker = v11;
    if ( v11 >= 0 )
    {
      v42 = 0;
      v43 = 0;
      if ( a5 != -1 )
      {
        v12 = (void *)Microsoft::WRL::ComPtr<IChangeNotifySource>::As<IOplockNotifySource>(&v42);
        if ( (int)v12 >= 0 )
        {
          ((void (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **), struct IShellItem *, unsigned int))v42->lpVtbl[1].BindToHandler)(
            v42->lpVtbl[1].BindToHandler,
            v42,
            a5);
          ChangeNotifyTelemetry::OplockInterruptSourceCreated<unsigned long &>(&a5);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
            v12,
            (unsigned int)v26,
            v28,
            v30);
        }
      }
      v13 = v37;
      IDListFromObjectWorker = -2147467262;
      v14 = lpMem;
      pv = 0;
      v15 = (int *)((char *)v37 + 32);
      *(_DWORD *)lpMem = *((_DWORD *)v37 + 8);
      v16 = v14 + 1;
      v31 = v15;
      *v15 = (int)v14;
      v34 = v14[1];
      if ( v34 )
      {
        IDListFromObjectWorker = _GetIDListFromObjectWorker(v26, (struct _ITEMIDLIST_ABSOLUTE **)v28);
        if ( IDListFromObjectWorker >= 0
          || (IDListFromObjectWorker = _GetItemFromObjectWorker(&v39, v27, v29), IDListFromObjectWorker < 0) )
        {
          v16 = v14 + 1;
        }
        else
        {
          IDListFromObjectWorker = (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, LPVOID *))v39.QueryInterface + 5))(
                                     *((_DWORD *)v39.QueryInterface + 5),
                                     v39.__vftable,
                                     &pv);
          (*((void (__thiscall **)(_DWORD, IUnknown_vtbl *))v39.QueryInterface + 2))(
            *((_DWORD *)v39.QueryInterface + 2),
            v39.__vftable);
          v14 = lpMem;
          v16 = v36;
        }
        v13 = v37;
      }
      if ( IDListFromObjectWorker < 0 )
        goto LABEL_35;
      IDListFromObjectWorker = -2147418113;
      v17 = (CIDLNode *)*((_DWORD *)v13 + 6);
      v34 = *v16;
      if ( CIDLNode::GetNode(v17, 1, (const struct _ITEMIDLIST_RELATIVE *)pv, &v38, 0) >= 0 )
      {
        v18 = v38;
        v19 = operator new(0xCu, (const struct std::nothrow_t *)&std::nothrow);
        v20 = v19;
        if ( v19 )
        {
          *v19 = 0;
          v19[1] = 0;
          v19[2] = 0;
        }
        else
        {
          v20 = 0;
        }
        if ( v20 )
        {
          v21 = v34;
          v20[1] = 11;
          v20[2] = v21;
          *v20 = *((_DWORD *)v18 + 5);
          *((_DWORD *)v18 + 5) = v20;
          IDListFromObjectWorker = 0;
        }
        else
        {
          IDListFromObjectWorker = -2147467259;
        }
      }
      if ( IDListFromObjectWorker >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int *))(*(_DWORD *)*v36 + 36))(
          *(_DWORD *)(*(_DWORD *)*v36 + 36),
          *v36,
          &v41);
        (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int))(*(_DWORD *)*v36 + 40))(
          *(_DWORD *)(*(_DWORD *)*v36 + 40),
          *v36,
          v41 + 1);
        v14 = 0;
        lpMem = 0;
      }
      CoTaskMemFree(pv);
      if ( IDListFromObjectWorker < 0 )
      {
LABEL_35:
        v32 = v31;
        v33 = 0;
        while ( CLinkedWalk<Microsoft::WRL::ComPtr<IChangeNotifySource>>::Step(&v32) )
        {
          if ( v33 == v14 )
          {
            CLinkedWalk<CRegisteredClient>::Remove(&v32);
            break;
          }
        }
      }
      v43 = -1;
      v22 = v42;
      if ( v42 )
      {
        v42 = 0;
        ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v22->lpVtbl->Release)(
          v22->lpVtbl->Release,
          v22);
      }
    }
    v23 = lpMem;
    if ( lpMem )
    {
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)lpMem + 1);
      CLinkedNode<Microsoft::WRL::ComPtr<IChangeNotifySource>>::`scalar deleting destructor'(v23, v24);
    }
  }
  return IDListFromObjectWorker;
}
