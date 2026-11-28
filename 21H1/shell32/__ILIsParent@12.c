/*
 * XREFs of __ILIsParent@12 @ 0x6993B175
 * Callers:
 *     _ILIsParent@12 @ 0x698C4E00 (_ILIsParent@12.c)
 *     _ILFindChild@8 @ 0x698EDD40 (_ILFindChild@8.c)
 *     ?v_SendNotification@CAnyAlias@@MAEXPBVCNotifyEvent@@HP6GXPAUHWND__@@IKJ@Z@Z @ 0x6993DC70 (-v_SendNotification@CAnyAlias@@MAEXPBVCNotifyEvent@@HP6GXPAUHWND__@@IKJ@Z@Z.c)
 *     ?_SelectFromPreviousView@CDefView@@AAEJPAUIShellView@@@Z @ 0x69948AEB (-_SelectFromPreviousView@CDefView@@AAEJPAUIShellView@@@Z.c)
 *     ?ILIsParentIncludingHidden@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x69969567 (-ILIsParentIncludingHidden@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     ?BrowseSelectPidl@@YGHPAUBFSF@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69ABC000 (-BrowseSelectPidl@@YGHPAUBFSF@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_AbsPidlToAbsWrap@CMergedFolder@@AAEJPAVCMergedFldrNamespace@@PBU_ITEMIDLIST_ABSOLUTE@@HHPAHPAPAU3@@Z @ 0x69B658C1 (-_AbsPidlToAbsWrap@CMergedFolder@@AAEJPAVCMergedFldrNamespace@@PBU_ITEMIDLIST_ABSOLUTE@@HHPAHPAP.c)
 *     ?ILWriteCallback@CPinList@@CGHPAVPINENTRY@@PAUILWRITEINFO@1@@Z @ 0x69C396F0 (-ILWriteCallback@CPinList@@CGHPAVPINENTRY@@PAUILWRITEINFO@1@@Z.c)
 *     ?ParseDisplayName@CHomeGroupUserFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69C62B70 (-ParseDisplayName@CHomeGroupUserFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELAT.c)
 *     ?_GetIDList@CheckAndReNavigateToParentTask@@AAEJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CBBE7D (-_GetIDList@CheckAndReNavigateToParentTask@@AAEJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?OpenPidlOrderStream@@YGPAUIStream@@PBU_ITEMIDLIST_ABSOLUTE@@0PBDK@Z @ 0x69CD3E42 (-OpenPidlOrderStream@@YGPAUIStream@@PBU_ITEMIDLIST_ABSOLUTE@@0PBDK@Z.c)
 *     ?_OnFSNotify@CSFToolbar@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z @ 0x69CDA070 (-_OnFSNotify@CSFToolbar@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z.c)
 *     ?Save@CFileSource@@QAEJPAUICachedPrivateProfile@@@Z @ 0x69CF9A33 (-Save@CFileSource@@QAEJPAUICachedPrivateProfile@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

unsigned __int16 *__fastcall _ILIsParent(unsigned __int16 *a1, char *a2, int a3)
{
  char *v3; // edi
  int v4; // eax
  int v5; // esi
  BOOL v6; // ebx
  char *v7; // esi
  int v8; // eax
  _DWORD **v9; // ecx
  unsigned __int16 *v10; // eax
  char *v11; // esi
  int v12; // eax
  unsigned __int16 *v13; // eax
  char *v14; // ecx
  int v15; // eax
  bool v16; // zf
  int v17; // eax
  int v19; // eax
  int v20; // eax
  char *v21; // eax
  size_t v22; // [esp-10h] [ebp-44h]
  SIZE_T v23; // [esp-4h] [ebp-38h]
  size_t v24; // [esp-4h] [ebp-38h]
  size_t v25; // [esp-4h] [ebp-38h]
  unsigned __int16 *Buf2; // [esp+Ch] [ebp-28h]
  _DWORD **v28; // [esp+14h] [ebp-20h]
  void *Buf1; // [esp+18h] [ebp-1Ch]
  int Size; // [esp+1Ch] [ebp-18h]
  int Sizea; // [esp+1Ch] [ebp-18h]
  int Size_4; // [esp+20h] [ebp-14h]
  int Size_4a; // [esp+20h] [ebp-14h]
  unsigned __int16 *Size_4b; // [esp+20h] [ebp-14h]
  unsigned __int16 *Size_4c; // [esp+20h] [ebp-14h]
  void *v36; // [esp+24h] [ebp-10h] BYREF
  LPMALLOC ppMalloc; // [esp+28h] [ebp-Ch] BYREF
  void *v38; // [esp+2Ch] [ebp-8h] BYREF

  Buf2 = a1;
  if ( !a1 || !a2 )
    return 0;
  v3 = a2;
  while ( a1 )
  {
    v4 = *a1;
    if ( !(_WORD)v4 )
      break;
    if ( !v3 )
      return 0;
    v5 = *(unsigned __int16 *)v3;
    if ( !(_WORD)v5 )
      return 0;
    a1 = (unsigned __int16 *)((char *)a1 + v4);
    v3 += v5;
  }
  v6 = 0;
  if ( a3 )
  {
    if ( !v3 )
      return 0;
    v20 = *(unsigned __int16 *)v3;
    if ( !(_WORD)v20 )
      return 0;
    v21 = &v3[v20];
    if ( v21 )
    {
      if ( *(_WORD *)v21 )
        return 0;
    }
  }
  Size_4 = v3 - a2;
  if ( v3 - a2 + 2 >= (unsigned int)(v3 - a2) )
  {
    LODWORD(v23) = v3 - a2 + 2;
    v7 = (char *)CoTaskMemAlloc(v23);
    Buf1 = v7;
    if ( v7 )
    {
      Size = 0;
      if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
      {
        Size = ((int (__thiscall *)(SIZE_T (__cdecl *)(IMalloc *__hidden, void *), LPMALLOC, char *))ppMalloc->GetSize)(
                 ppMalloc->GetSize,
                 ppMalloc,
                 v7);
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPMALLOC))ppMalloc->Release)(
          ppMalloc->Release,
          ppMalloc);
      }
      LODWORD(v24) = Size;
      memset(v7, 0, v24);
      LODWORD(v22) = Size_4;
      memcpy(v7, a2, v22);
      v38 = 0;
      *(_WORD *)&v7[Size_4] = 0;
      v8 = STORAGE_SHGetDesktopFolderWorker(&v38);
      v9 = (_DWORD **)v38;
      Size_4a = v8;
      if ( v8 >= 0 )
      {
        v28 = (_DWORD **)v38;
        if ( v7 == (char *)Buf2 )
          goto LABEL_23;
        v10 = (unsigned __int16 *)v7;
        ppMalloc = (LPMALLOC)2;
        Size_4b = (unsigned __int16 *)v7;
        v11 = 0;
        Sizea = 2;
        do
        {
          v12 = *v10;
          if ( !(_WORD)v12 )
            break;
          Size_4b = (unsigned __int16 *)((char *)Size_4b + v12);
          Sizea += v12;
          ++v11;
          v10 = Size_4b;
        }
        while ( Size_4b );
        v13 = Buf2;
        v36 = v11;
        v14 = 0;
        Size_4c = Buf2;
        do
        {
          v15 = *v13;
          if ( !(_WORD)v15 )
            break;
          Size_4c = (unsigned __int16 *)((char *)Size_4c + v15);
          ppMalloc = (LPMALLOC)((char *)ppMalloc + v15);
          ++v14;
          v13 = Size_4c;
        }
        while ( Size_4c );
        v16 = v36 == v14;
        v9 = (_DWORD **)v38;
        if ( v16 && (LPMALLOC)Sizea == ppMalloc && (LODWORD(v25) = Sizea, v17 = memcmp(Buf1, Buf2, v25), v9 = v28, !v17) )
        {
LABEL_23:
          Size_4a = 0;
        }
        else
        {
          if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v9)(
                 **v9,
                 v9,
                 &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                 &v36) < 0 )
          {
            v19 = ((int (__thiscall *)(_DWORD, _DWORD **, _DWORD, void *, unsigned __int16 *))(*v28)[7])(
                    (*v28)[7],
                    v28,
                    0,
                    Buf1,
                    Buf2);
          }
          else
          {
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v36 + 8))(*(_DWORD *)(*(_DWORD *)v36 + 8), v36);
            v19 = ((int (__thiscall *)(_DWORD, _DWORD **, int, void *, unsigned __int16 *))(*v28)[7])(
                    (*v28)[7],
                    v28,
                    0x10000000,
                    Buf1,
                    Buf2);
          }
          v9 = (_DWORD **)v38;
          Size_4a = v19;
        }
      }
      if ( v9 )
      {
        v38 = 0;
        ((void (__thiscall *)(_DWORD, _DWORD **))(*v9)[2])((*v9)[2], v9);
      }
      CoTaskMemFree(Buf1);
      v6 = Size_4a == 0;
    }
  }
  return v6 ? (unsigned __int16 *)v3 : 0;
}
