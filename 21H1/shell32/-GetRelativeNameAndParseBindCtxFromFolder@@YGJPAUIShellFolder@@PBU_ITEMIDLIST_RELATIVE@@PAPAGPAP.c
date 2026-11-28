/*
 * XREFs of ?GetRelativeNameAndParseBindCtxFromFolder@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAPAGPAPAUIBindCtx@@@Z @ 0x69A29C6F
 * Callers:
 *     ?_ReparsePidl@CCDBurn@@AAEJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A32BA5 (-_ReparsePidl@CCDBurn@@AAEJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SelectAndEditItem@CDefView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69A44F70 (-SelectAndEditItem@CDefView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_AddAllOtherNamespaces@CMergedFolder@@AAEXPAPAU_ITEMID_CHILD@@@Z @ 0x69B65DA7 (-_AddAllOtherNamespaces@CMergedFolder@@AAEXPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_ConvertIDListType@CHomeGroupUserGroupedFolder@@AAEJW4FOLDER_ENUM_MODE@@ABU_GUID@@PAPAX@Z @ 0x69C48B99 (-_ConvertIDListType@CHomeGroupUserGroupedFolder@@AAEJW4FOLDER_ENUM_MODE@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z @ 0x698AA5B1 (-DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z.c)
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?GetParsingBindCtx@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@HPAPAUIBindCtx@@@Z @ 0x6993B03A (-GetParsingBindCtx@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@HPAPAUIBindCtx@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Append@ShStrW@@QAEJPBGK@Z @ 0x69CB2E2F (-Append@ShStrW@@QAEJPBGK@Z.c)
 *     ?Reset@ShStrW@@QAEXXZ @ 0x69CB2EE4 (-Reset@ShStrW@@QAEXXZ.c)
 */

int __userpurge GetRelativeNameAndParseBindCtxFromFolder@<eax>(
        unsigned __int16 *a1@<edx>,
        _DWORD **a2@<ecx>,
        struct IShellFolder *a3,
        LPBC *a4,
        unsigned __int16 **a5,
        struct IBindCtx **a6)
{
  int ParsingBindCtx; // edi
  unsigned int v8; // kr00_4
  unsigned int v10; // [esp+0h] [ebp-C8h]
  unsigned __int16 **v11; // [esp+4h] [ebp-C4h]
  LPVOID v12; // [esp+18h] [ebp-B0h] BYREF
  void *v13; // [esp+1Ch] [ebp-ACh] BYREF
  LPVOID pv; // [esp+20h] [ebp-A8h] BYREF
  void *v15; // [esp+24h] [ebp-A4h] BYREF
  _WORD v16[66]; // [esp+28h] [ebp-A0h] BYREF
  const unsigned __int16 *v17; // [esp+ACh] [ebp-1Ch]
  int v18; // [esp+B0h] [ebp-18h]
  int v19; // [esp+C4h] [ebp-4h]

  a3->lpVtbl = 0;
  *a4 = 0;
  ParsingBindCtx = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a2)(
                     **a2,
                     a2,
                     &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                     &v15);
  if ( ParsingBindCtx >= 0 )
  {
    v18 = 65;
    v16[0] = 0;
    v17 = v16;
    v19 = 0;
    do
    {
      ParsingBindCtx = SHILCloneFirst(a1, (int *)&v12);
      if ( ParsingBindCtx >= 0 )
      {
        ParsingBindCtx = DisplayNameOfAsString(
                           (const ITEMIDLIST *)v12,
                           (IShellFolder *)v15,
                           (struct IShellFolder *)0x8001,
                           (LPWSTR *)&pv,
                           v10,
                           v11);
        if ( ParsingBindCtx >= 0 )
        {
          if ( *v17 )
            ParsingBindCtx = ShStrW::Append((ShStrW *)v16, L"\\", 0xFFFFFFFF);
          if ( ParsingBindCtx >= 0 )
          {
            ParsingBindCtx = ShStrW::Append((ShStrW *)v16, (const unsigned __int16 *)pv, 0xFFFFFFFF);
            if ( ParsingBindCtx >= 0 )
            {
              a1 = (unsigned __int16 *)((char *)a1 + *a1);
              if ( a1 && *a1 )
              {
                ParsingBindCtx = (*(int (__thiscall **)(_DWORD, void *, LPVOID, _DWORD, GUID *, void **))(*(_DWORD *)v15 + 20))(
                                   *(_DWORD *)(*(_DWORD *)v15 + 20),
                                   v15,
                                   v12,
                                   0,
                                   &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                                   &v13);
                if ( ParsingBindCtx >= 0 )
                {
                  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
                  v15 = v13;
                }
              }
              else
              {
                ParsingBindCtx = GetParsingBindCtx(
                                   (int)v12,
                                   (int)v15,
                                   (struct IShellFolder2 *)1,
                                   a4,
                                   v10,
                                   (struct IBindCtx **)v11);
              }
            }
          }
          CoTaskMemFree(pv);
        }
        CoTaskMemFree(v12);
      }
    }
    while ( a1 && *a1 && ParsingBindCtx >= 0 );
    if ( ParsingBindCtx >= 0 )
    {
      v8 = wcslen(v17);
      ParsingBindCtx = _AllocStringWorker<CTCoAllocPolicy>(v17, v8, v8, (char **)a3);
      if ( ParsingBindCtx < 0 )
      {
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPBC))(*a4)->Release)((*a4)->Release, *a4);
        *a4 = 0;
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
    v19 = 1;
    ShStrW::Reset((ShStrW *)v16);
    v19 = -1;
  }
  return ParsingBindCtx;
}
