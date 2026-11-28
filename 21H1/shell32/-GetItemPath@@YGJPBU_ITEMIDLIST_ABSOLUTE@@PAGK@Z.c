/*
 * XREFs of ?GetItemPath@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAGK@Z @ 0x69CCAEED
 * Callers:
 *     ?get_OfflineStatus@CFolder@@UAGJPAJ@Z @ 0x69CCBEC0 (-get_OfflineStatus@CFolder@@UAGJPAJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _SHGetPathFromIDListAlloc@12 @ 0x69937330 (_SHGetPathFromIDListAlloc@12.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?_VerifyUNC@@YGHPAGK@Z @ 0x69CCBE0A (-_VerifyUNC@@YGHPAGK@Z.c)
 */

int __userpurge GetItemPath@<eax>(
        char *a1@<edx>,
        const ITEMIDLIST *a2@<ecx>,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  int v7; // edi
  LPCWSTR *v8; // eax
  HRESULT v9; // esi
  int v10; // esi
  unsigned int v12; // [esp+0h] [ebp-228h]
  unsigned __int16 *v13; // [esp+0h] [ebp-228h]
  unsigned __int16 *v14; // [esp+0h] [ebp-228h]
  const unsigned __int16 *v15; // [esp+4h] [ebp-224h]
  unsigned int v16; // [esp+4h] [ebp-224h]
  unsigned int v17; // [esp+4h] [ebp-224h]
  void (__stdcall *v19)(LPVOID); // [esp+10h] [ebp-218h] BYREF
  void *ppv; // [esp+14h] [ebp-214h] BYREF
  unsigned __int16 *v21; // [esp+18h] [ebp-210h] BYREF
  unsigned __int16 v22[260]; // [esp+1Ch] [ebp-20Ch] BYREF

  v22[0] = 0;
  v7 = -2147467259;
  if ( a2 )
  {
    v21 = 0;
    v8 = (LPCWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v21);
    v9 = SHGetPathFromIDListAlloc(a2, v8, 2);
    if ( v9 >= 0 )
      v9 = StringCchCopyW(260, (char *)v22, v21, v12, v15);
    v10 = ~v9;
    if ( v21 )
    {
      ppv = v21;
      v19 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v19, &ppv);
    }
    if ( v10 < 0 )
    {
      v7 = StringCchCopyW(260, a1, v22, v12, v15);
      if ( v7 >= 0 )
      {
        if ( _VerifyUNC(v13, v16) )
        {
          return 0;
        }
        else if ( SHBindToObject(0, a2, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv) >= 0 )
        {
          if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, unsigned __int16 **))ppv)(
                 **(_DWORD **)ppv,
                 ppv,
                 &_GUID_000214f9_0000_0000_c000_000000000046,
                 &v21) >= 0 )
          {
            if ( (*(int (__thiscall **)(_DWORD, unsigned __int16 *, char *, int, _DWORD, _DWORD))(*(_DWORD *)v21 + 12))(
                   *(_DWORD *)(*(_DWORD *)v21 + 12),
                   v21,
                   a1,
                   260,
                   0,
                   0) >= 0 )
              v7 = _VerifyUNC(v14, v17) == 0 ? v7 : 0;
            (*(void (__thiscall **)(_DWORD, unsigned __int16 *))(*(_DWORD *)v21 + 8))(
              *(_DWORD *)(*(_DWORD *)v21 + 8),
              v21);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
        }
      }
    }
  }
  return v7;
}
