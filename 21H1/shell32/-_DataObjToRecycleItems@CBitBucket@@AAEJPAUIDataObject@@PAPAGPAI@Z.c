/*
 * XREFs of ?_DataObjToRecycleItems@CBitBucket@@AAEJPAUIDataObject@@PAPAGPAI@Z @ 0x69AF466B
 * Callers:
 *     ?_PermanentDeleteFileList@CBitBucket@@AAEXPAUHWND__@@PAUIDataObject@@@Z @ 0x69AF5964 (-_PermanentDeleteFileList@CBitBucket@@AAEXPAUHWND__@@PAUIDataObject@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z @ 0x698AA5B1 (-DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x699060AC (--$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?_InitClipboardFormats@@YGXXZ @ 0x699608BB (-_InitClipboardFormats@@YGXXZ.c)
 *     ?SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z @ 0x69960933 (-SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z @ 0x699609C9 (-ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z.c)
 *     ?Realloc@CTLocalAllocPolicy@@SGJPAXK0IPAPAX@Z @ 0x69963DEF (-Realloc@CTLocalAllocPolicy@@SGJPAXK0IPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IDA_GetChildIDListPtr@@YGPBU_ITEMID_CHILD@@PBU_IDA@@I@Z @ 0x69A2A072 (-IDA_GetChildIDListPtr@@YGPBU_ITEMID_CHILD@@PBU_IDA@@I@Z.c)
 */

int __thiscall CBitBucket::_DataObjToRecycleItems(
        CBitBucket *this,
        struct IDataObject *a2,
        unsigned __int16 **a3,
        unsigned int *a4)
{
  int v4; // ecx
  int v5; // edi
  unsigned int *v6; // ebx
  unsigned int v7; // esi
  const ITEMIDLIST *v8; // eax
  HRESULT v9; // eax
  HLOCAL v10; // ebx
  unsigned int v11; // eax
  LPWSTR *v12; // esi
  const ITEMIDLIST *ChildIDListPtr; // eax
  struct tagSTGMEDIUM *v15; // [esp+0h] [ebp-5Ch]
  unsigned int v16; // [esp+0h] [ebp-5Ch]
  struct _IDA **v17; // [esp+4h] [ebp-58h]
  unsigned __int16 **v18; // [esp+4h] [ebp-58h]
  unsigned int v19; // [esp+18h] [ebp-44h] BYREF
  unsigned int v20; // [esp+1Ch] [ebp-40h]
  unsigned __int16 v21[2]; // [esp+20h] [ebp-3Ch] BYREF
  void (__stdcall *v22)(LPVOID); // [esp+24h] [ebp-38h] BYREF
  unsigned int v23; // [esp+28h] [ebp-34h]
  int v24; // [esp+2Ch] [ebp-30h]
  HLOCAL hMem; // [esp+30h] [ebp-2Ch] BYREF
  void *ppv; // [esp+34h] [ebp-28h] BYREF
  unsigned __int16 *v27; // [esp+38h] [ebp-24h] BYREF
  STGMEDIUM v28; // [esp+3Ch] [ebp-20h] BYREF
  unsigned __int16 *v29; // [esp+48h] [ebp-14h] BYREF
  int v30; // [esp+58h] [ebp-4h]

  *a3 = 0;
  if ( a4 )
    *a4 = 0;
  _InitClipboardFormats();
  v5 = SHGetItemArrayFromDataObjEx((CIDLDataObj *)a2, &v28, v21, v15, v17);
  if ( v5 >= 0 )
  {
    v6 = *(unsigned int **)v21;
    v5 = -2147467259;
    if ( **(_DWORD **)v21 )
    {
      v24 = 1;
      v5 = _AllocArray<unsigned short,CTLocalAllocPolicy>(1, 64, 1u, &hMem);
      if ( v5 >= 0 )
      {
        v7 = *v6;
        v8 = (const ITEMIDLIST *)((char *)v6 + v6[1]);
        v20 = *v6;
        v9 = SHBindToObject(0, v8, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv);
        v10 = hMem;
        v5 = v9;
        if ( v9 < 0 )
          goto LABEL_20;
        v11 = 0;
        v23 = 0;
        do
        {
          if ( v11 >= v7 )
            break;
          v29 = 0;
          v30 = 1;
          v12 = (LPWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v29);
          ChildIDListPtr = (const ITEMIDLIST *)IDA_GetChildIDListPtr(*(unsigned int **)v21, v23);
          v5 = DisplayNameOfAsString(ChildIDListPtr, (IShellFolder *)ppv, (struct IShellFolder *)0x8000, v12, v16, v18);
          if ( v5 >= 0 )
          {
            hMem = 0;
            v22 = (void (__stdcall *)(LPVOID))(wcslen(v29) + 1);
            v27 = (unsigned __int16 *)((char *)v22 + v24);
            v5 = ULongLongToULong(2LL * ((unsigned int)v22 + v24), &v19);
            if ( v5 >= 0 )
            {
              v5 = CTLocalAllocPolicy::Realloc(v10, v19, &hMem, v16, (void **)v18);
              if ( v5 >= 0 )
              {
                v10 = hMem;
                v5 = StringCchCopyW((int)v22, (char *)hMem + 2 * v24 - 2, v29, v16, (const unsigned __int16 *)v18);
                if ( v5 >= 0 )
                {
                  v24 = (int)v27;
                  *((_WORD *)v10 + (_DWORD)v27 - 1) = 0;
                }
              }
            }
          }
          v30 = 2;
          if ( v29 )
          {
            v27 = v29;
            v22 = CoTaskMemFree;
            wistd::invoke<int (__stdcall *)(void *),void * &>(&v22, &v27);
          }
          v30 = -1;
          v11 = v23 + 1;
          v7 = v20;
          ++v23;
        }
        while ( v5 >= 0 );
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
        if ( v5 < 0 )
        {
LABEL_20:
          LocalFree(v10);
        }
        else
        {
          *a3 = (unsigned __int16 *)v10;
          if ( a4 )
          {
            v4 = v20;
            *a4 = v20;
          }
        }
      }
    }
    ReleaseStgMediumHGLOBAL(v4, &v28);
  }
  return v5;
}
