/*
 * XREFs of ?_FindFolderTypeFromCanonicalNameCB@@YGHPBU_GUID@@PBQAUIFolderTypeDescription@@PAX@Z @ 0x698B5BC0
 * Callers:
 *     ?s_EnumCallback@?$CStructHashTable@U_GUID@@PAUIFolderTypeDescription@@@@CGHPBEI0IPAX@Z @ 0x698B5B90 (-s_EnumCallback@-$CStructHashTable@U_GUID@@PAUIFolderTypeDescription@@@@CGHPBEI0IPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetCanonicalName@CFolderTypeDescription@@UAGJPAPAG@Z @ 0x698B5C40 (-GetCanonicalName@CFolderTypeDescription@@UAGJPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall _FindFolderTypeFromCanonicalNameCB(const struct _GUID *a1, CFolderTypeDescription **a2, char *a3)
{
  int v3; // ebx
  int (__stdcall *v4)(CFolderTypeDescription *__hidden, unsigned __int16 **); // esi
  int v5; // eax
  CFolderTypeDescription *v7; // [esp-Ch] [ebp-1Ch]
  LPCWSTR pszStr1; // [esp+8h] [ebp-8h] BYREF

  v3 = 1;
  if ( a3 )
  {
    v4 = *(int (__stdcall **)(CFolderTypeDescription *__hidden, unsigned __int16 **))(*(_DWORD *)*a2 + 24);
    v7 = *a2;
    v5 = v4 == CFolderTypeDescription::GetCanonicalName
       ? CFolderTypeDescription::GetCanonicalName(v7, (unsigned __int16 **)&pszStr1)
       : ((int (__thiscall *)(int (__stdcall *)(CFolderTypeDescription *__hidden, unsigned __int16 **), CFolderTypeDescription *, LPCWSTR *))v4)(
           v4,
           v7,
           &pszStr1);
    if ( v5 >= 0 )
    {
      if ( !StrCmpICW(pszStr1, *(LPCWSTR *)a3) )
      {
        v3 = 0;
        *(struct _GUID *)(a3 + 4) = *a1;
      }
      CoTaskMemFree((LPVOID)pszStr1);
    }
  }
  return v3;
}
