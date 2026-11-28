/*
 * XREFs of ?_GetContextMenu@CMergedFolder@@AAEJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B66B2C
 * Callers:
 *     ?GetUIObjectOf@CMergedFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69B63EB0 (-GetUIObjectOf@CMergedFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     _SHCreateDefaultContextMenu@12 @ 0x698FF240 (_SHCreateDefaultContextMenu@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?CMergedFldrContextMenu_CreateInstance@@YGJPAUHWND__@@PAUIContextMenu@@1ABU_GUID@@PAPAX@Z @ 0x69B628EE (-CMergedFldrContextMenu_CreateInstance@@YGJPAUHWND__@@PAUIContextMenu@@1ABU_GUID@@PAPAX@Z.c)
 *     ?_GetTargetUIObjectOf@CMergedFolder@@AAEJPAUIShellFolder@@PAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B6725D (-_GetTargetUIObjectOf@CMergedFolder@@AAEJPAUIShellFolder@@PAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GU.c)
 *     ?_IsFolder@CMergedFolder@@IAEHPBU_ITEMID_CHILD@@@Z @ 0x69B67623 (-_IsFolder@CMergedFolder@@IAEHPBU_ITEMID_CHILD@@@Z.c)
 *     ?_NamespaceForItem@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@KKPAPAUIShellFolder@@PAPAU2@PAPAVCMergedFldrNamespace@@H@Z @ 0x69B677F9 (-_NamespaceForItem@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@KKPAPAUIShellFolder@@PAPAU2@PAPAVCMerged.c)
 */

HRESULT __thiscall CMergedFolder::_GetContextMenu(
        CMergedFolder *this,
        HWND a2,
        unsigned int a3,
        LPCITEMIDLIST *a4,
        struct _GUID *a5,
        void **a6)
{
  int v7; // edi
  HANDLE ProcessHeap; // eax
  HANDLE v9; // eax
  struct IShellFolder *v10; // eax
  unsigned int v11; // edi
  struct _ITEMID_CHILD *v12; // ebx
  CMergedFolder *v13; // ecx
  HWND v14; // edi
  HRESULT Instance; // eax
  unsigned int v16; // esi
  struct IShellFolder *v17; // ebx
  unsigned int v18; // esi
  HANDLE v19; // eax
  HANDLE v20; // eax
  void *v22; // ecx
  unsigned int v23; // [esp-10h] [ebp-88h]
  SIZE_T v24; // [esp-4h] [ebp-7Ch]
  SIZE_T v25; // [esp-4h] [ebp-7Ch]
  const struct _GUID *v26; // [esp+0h] [ebp-78h]
  void **v27; // [esp+4h] [ebp-74h]
  DEFCONTEXTMENU pdcm; // [esp+Ch] [ebp-6Ch] BYREF
  _BYTE v29[12]; // [esp+30h] [ebp-48h] BYREF
  struct IShellFolder *v30; // [esp+3Ch] [ebp-3Ch]
  struct IShellFolder *v31; // [esp+40h] [ebp-38h]
  unsigned int v32; // [esp+44h] [ebp-34h]
  const struct _ITEMID_CHILD **v33; // [esp+48h] [ebp-30h]
  HWND v34; // [esp+4Ch] [ebp-2Ch]
  CMergedFolder *v35; // [esp+50h] [ebp-28h]
  struct _ITEMID_CHILD **v36; // [esp+54h] [ebp-24h]
  LPVOID lpMem; // [esp+58h] [ebp-20h]
  IID *riid; // [esp+5Ch] [ebp-1Ch]
  struct _ITEMID_CHILD *v39; // [esp+60h] [ebp-18h] BYREF
  struct IShellFolder *v40; // [esp+64h] [ebp-14h] BYREF
  void **ppv; // [esp+68h] [ebp-10h]
  struct _GUID varC; // [esp+6Ch] [ebp-Ch] BYREF

  v34 = a2;
  riid = a5;
  *a6 = 0;
  v32 = a3;
  v33 = (const struct _ITEMID_CHILD **)a4;
  ppv = a6;
  if ( a3 == 1 && CMergedFolder::_IsFolder(this, (const struct _ITEMID_CHILD *)*a4) && *((_DWORD *)this + 23) )
  {
    pdcm.hwnd = v34;
    pdcm.pidlFolder = (LPCITEMIDLIST)*((_DWORD *)this + 11);
    pdcm.pcmcb = 0;
    pdcm.psf = (IShellFolder *)this;
    pdcm.cidl = 1;
    pdcm.apidl = a4;
    memset(&pdcm.punkAssociationInfo, 0, 12);
    return SHCreateDefaultContextMenu(&pdcm, riid, ppv);
  }
  LODWORD(v24) = (unsigned __int64)a3 >> 30 != 0 ? -1 : 4 * a3;
  ProcessHeap = GetProcessHeap();
  v36 = (struct _ITEMID_CHILD **)HeapAlloc(ProcessHeap, 8u, v24);
  if ( !v36
    || (LODWORD(v25) = (unsigned __int64)a3 >> 30 != 0 ? -1 : 4 * a3,
        v9 = GetProcessHeap(),
        (lpMem = HeapAlloc(v9, 8u, v25)) == 0) )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v29);
    _CxxThrowException(v22, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v10 = 0;
  v11 = 0;
  v30 = 0;
  v12 = 0;
  v13 = 0;
  v40 = 0;
  v39 = 0;
  v31 = 0;
  v35 = 0;
  if ( v32 )
  {
    do
    {
      if ( CMergedFolder::_NamespaceForItem(this, v33[(_DWORD)v13], 4u, 4u, &v40, &v39, 0, 1) >= 0 )
      {
        v36[v11++] = v39;
        v31 = v40;
      }
      if ( CMergedFolder::_NamespaceForItem(this, v33[(_DWORD)v35], 4u, 0, &v40, &v39, 0, 1) >= 0 )
      {
        *((_DWORD *)lpMem + (_DWORD)v12) = v39;
        v12 = (struct _ITEMID_CHILD *)((char *)v12 + 1);
        v30 = v40;
      }
      v13 = (CMergedFolder *)((char *)v35 + 1);
      v35 = v13;
    }
    while ( (unsigned int)v13 < v32 );
    v10 = v31;
    v40 = (struct IShellFolder *)v11;
    v39 = v12;
  }
  varC.Data1 = 0;
  if ( v11 )
  {
    v23 = v11;
    v14 = v34;
    CMergedFolder::_GetTargetUIObjectOf((CMergedFolder *)&varC, v10, v34, v23, v36, &varC, (void **)&varC);
  }
  else
  {
    v14 = v34;
  }
  *(_DWORD *)&varC.Data2 = 0;
  if ( v12 )
    CMergedFolder::_GetTargetUIObjectOf(
      v13,
      v30,
      v14,
      (unsigned int)v12,
      (const struct _ITEMID_CHILD *const *)lpMem,
      (const struct _GUID *)v13,
      (void **)&varC.Data2);
  if ( CMergedFolder::_IsFolder(this, *v33) && varC.Data1 )
  {
    if ( *(_DWORD *)&varC.Data2 )
    {
      Instance = CMergedFldrContextMenu_CreateInstance(
                   (struct IContextMenu *)varC.Data1,
                   v14,
                   *(struct IContextMenu **)&varC.Data2,
                   riid,
                   (struct IContextMenu *)ppv,
                   v26,
                   v27);
LABEL_23:
      v7 = Instance;
LABEL_29:
      ppv = (void **)v7;
      goto LABEL_30;
    }
  }
  else if ( *(_DWORD *)&varC.Data2 )
  {
    Instance = (***(int (__thiscall ****)(_DWORD, _DWORD, IID *, void **))&varC.Data2)(
                 ***(_DWORD ***)&varC.Data2,
                 *(_DWORD *)&varC.Data2,
                 riid,
                 ppv);
    goto LABEL_23;
  }
  if ( !varC.Data1 )
  {
    v7 = -2147467259;
    goto LABEL_29;
  }
  v7 = (**(int (__thiscall ***)(_DWORD, unsigned int, IID *, void **))varC.Data1)(
         **(_DWORD **)varC.Data1,
         varC.Data1,
         riid,
         ppv);
  ppv = (void **)v7;
LABEL_30:
  v16 = 0;
  if ( v40 )
  {
    v17 = v40;
    do
      CoTaskMemFree(v36[v16++]);
    while ( v16 < (unsigned int)v17 );
    v7 = (int)ppv;
    v12 = v39;
  }
  v18 = 0;
  if ( v12 )
  {
    do
      CoTaskMemFree(*((LPVOID *)lpMem + v18++));
    while ( v18 < (unsigned int)v12 );
    v7 = (int)ppv;
  }
  SafeRelease<ICapabilities>((int *)&varC);
  SafeRelease<ICapabilities>((int *)&varC.Data2);
  v19 = GetProcessHeap();
  HeapFree(v19, 0, lpMem);
  v20 = GetProcessHeap();
  HeapFree(v20, 0, v36);
  return v7;
}
