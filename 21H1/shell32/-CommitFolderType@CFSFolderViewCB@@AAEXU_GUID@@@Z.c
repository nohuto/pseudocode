/*
 * XREFs of ?CommitFolderType@CFSFolderViewCB@@AAEXU_GUID@@@Z @ 0x698B51B4
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UAGJIIJ@Z @ 0x698CA900 (-RealMessage@CFSFolderViewCB@@UAGJIIJ@Z.c)
 *     ?OnGetFolderType@CFSFolderViewCB@@AAEJKPAU_GUID@@@Z @ 0x698CA9C5 (-OnGetFolderType@CFSFolderViewCB@@AAEJKPAU_GUID@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetOrCreateFolderTypeDescription@@YGJU_GUID@@ABU1@PAPAX@Z @ 0x698B55C4 (-_GetOrCreateFolderTypeDescription@@YGJU_GUID@@ABU1@PAPAX@Z.c)
 *     ?Release@CFolderTypeDescription@@UAGKXZ @ 0x698B57D0 (-Release@CFolderTypeDescription@@UAGKXZ.c)
 *     ?GetCanonicalName@CFolderTypeDescription@@UAGJPAPAG@Z @ 0x698B5C40 (-GetCanonicalName@CFolderTypeDescription@@UAGJPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

void __thiscall CFSFolderViewCB::CommitFolderType(CFSFolderViewCB *this, struct _GUID a2)
{
  const ITEMIDLIST *v3; // eax
  int (__stdcall *v4)(CFolderTypeDescription *__hidden, unsigned __int16 **); // esi
  int CanonicalName; // eax
  unsigned int (__stdcall *v6)(CFolderTypeDescription *__hidden); // esi
  size_t v7; // [esp-4h] [ebp-34h]
  const struct _GUID *v8; // [esp+0h] [ebp-30h]
  void **v9; // [esp+4h] [ebp-2Ch]
  void *ppv; // [esp+Ch] [ebp-24h] BYREF
  CFolderTypeDescription *v11; // [esp+10h] [ebp-20h]
  LPCWSTR value; // [esp+14h] [ebp-1Ch] BYREF
  struct _GUID Buf2; // [esp+18h] [ebp-18h] BYREF

  Buf2 = a2;
  LODWORD(v7) = 16;
  if ( memcmp(&FOLDERTYPEID_Invalid, &Buf2, v7) )
  {
    v3 = (const ITEMIDLIST *)(*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 10) + 72))(
                               *(_DWORD *)(**((_DWORD **)this + 10) + 72),
                               *((_DWORD *)this + 10));
    if ( SHGetViewStatePropertyBag(v3, L"Shell", 5u, &_GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv) >= 0 )
    {
      if ( _GetOrCreateFolderTypeDescription(Buf2, v8, v9) >= 0 )
      {
        v4 = *(int (__stdcall **)(CFolderTypeDescription *__hidden, unsigned __int16 **))(*(_DWORD *)v11 + 24);
        if ( v4 == CFolderTypeDescription::GetCanonicalName )
          CanonicalName = CFolderTypeDescription::GetCanonicalName(v11, (unsigned __int16 **)&value);
        else
          CanonicalName = ((int (__thiscall *)(int (__stdcall *)(CFolderTypeDescription *__hidden, unsigned __int16 **), CFolderTypeDescription *, LPCWSTR *))v4)(
                            v4,
                            v11,
                            &value);
        if ( CanonicalName >= 0 )
        {
          PSPropertyBag_WriteStr((IPropertyBag *)ppv, L"SniffedFolderType", value);
          CoTaskMemFree((LPVOID)value);
        }
        v6 = *(unsigned int (__stdcall **)(CFolderTypeDescription *__hidden))(*(_DWORD *)v11 + 8);
        if ( v6 == CFolderTypeDescription::Release )
          CFolderTypeDescription::Release(v11);
        else
          ((void (__thiscall *)(_DWORD, CFolderTypeDescription *))v6)(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 10) + 88))(
    *(_DWORD *)(**((_DWORD **)this + 10) + 88),
    *((_DWORD *)this + 10));
}
