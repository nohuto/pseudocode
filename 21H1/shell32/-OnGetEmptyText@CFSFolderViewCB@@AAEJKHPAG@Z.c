/*
 * XREFs of ?OnGetEmptyText@CFSFolderViewCB@@AAEJKHPAG@Z @ 0x69C1F32A
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UAGJIIJ@Z @ 0x698CA900 (-RealMessage@CFSFolderViewCB@@UAGJIIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$As@UIObjectProvider@@@?$ComPtr@UIFSFolderPriv@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIObjectProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BC5290 (--$As@UIObjectProvider@@@-$ComPtr@UIFSFolderPriv@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIO.c)
 *     ?GetPathDriveType@CFSFolderViewCB@@AAEIXZ @ 0x69C1F181 (-GetPathDriveType@CFSFolderViewCB@@AAEIXZ.c)
 */

int __thiscall CFSFolderViewCB::OnGetEmptyText(
        CFSFolderViewCB *this,
        unsigned int a2,
        UINT cchBufferMax,
        unsigned __int16 *lpBuffer)
{
  int v5; // esi
  void *v6; // esi
  int (__thiscall *v7)(_DWORD, void *, int *, GUID *, void **); // edi
  void *v8; // esi
  int (__thiscall *v9)(_DWORD, void *, const wchar_t *, const wchar_t *, _DWORD, _DWORD, _DWORD *); // edi
  _DWORD *v10; // eax
  void (__stdcall *v12)(LPVOID); // [esp+10h] [ebp-28h] BYREF
  PCWSTR v13; // [esp+14h] [ebp-24h] BYREF
  unsigned int v14; // [esp+18h] [ebp-20h] BYREF
  void *v15; // [esp+1Ch] [ebp-1Ch] BYREF
  PCWSTR pszSource; // [esp+20h] [ebp-18h] BYREF
  void *v17[4]; // [esp+24h] [ebp-14h] BYREF
  int v18; // [esp+34h] [ebp-4h]

  v5 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 10) + 48))(
         *(_DWORD *)(**((_DWORD **)this + 10) + 48),
         *((_DWORD *)this + 10),
         &v14);
  if ( v5 >= 0 )
  {
    if ( v14 )
    {
      return LoadStringW(g_hinst, 0x3132u, lpBuffer, cchBufferMax) != 0 ? 0 : -2147467259;
    }
    else
    {
      if ( CFSFolderViewCB::GetPathDriveType(this) != 3 )
        goto LABEL_13;
      v15 = 0;
      v18 = 0;
      v5 = Microsoft::WRL::ComPtr<IFSFolderPriv>::As<IObjectProvider>((_DWORD ***)this + 10, (int *)&v15);
      if ( v5 >= 0 )
      {
        v17[0] = 0;
        LOBYTE(v18) = 1;
        v6 = v15;
        v7 = *(int (__thiscall **)(_DWORD, void *, int *, GUID *, void **))(*(_DWORD *)v15 + 12);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v17);
        v5 = v7(v7, v6, OID_PrivateProfile, &_GUID_b57046bc_32e5_428a_9887_19f712b907bf, v17);
        if ( v5 >= 0 )
        {
          pszSource = 0;
          LOBYTE(v18) = 2;
          v8 = v17[0];
          v9 = *(int (__thiscall **)(_DWORD, void *, const wchar_t *, const wchar_t *, _DWORD, _DWORD, _DWORD *))(*(_DWORD *)v17[0] + 24);
          v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&pszSource);
          v5 = v9(v9, v8, L".ShellClassInfo", L"EmptyText", 0, 0, v10);
          if ( v5 >= 0 )
            v5 = SHLoadIndirectString(pszSource, lpBuffer, cchBufferMax, 0);
          LOBYTE(v18) = 1;
          if ( pszSource )
          {
            v13 = pszSource;
            v12 = CoTaskMemFree;
            wistd::invoke<int (__stdcall *)(void *),void * &>(&v12, &v13);
          }
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v17);
      }
      v18 = -1;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v15);
      if ( v5 < 0 )
      {
LABEL_13:
        LoadStringW(g_hinst, 0x103Fu, lpBuffer, cchBufferMax);
        return 0;
      }
    }
  }
  return v5;
}
