/*
 * XREFs of ?_GetSaveDialogThumbnailTarget@@YGJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698F8773
 * Callers:
 *     ?_UpdateItems@CPreviewThumbnailInner@@AAEJHH@Z @ 0x698B4697 (-_UpdateItems@CPreviewThumbnailInner@@AAEJHH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YGJPBGPBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6991388B (-SHSimpleIDListFromFindDataAndFlags@@YGJPBGPBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PAPAU_IT.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __usercall _GetSaveDialogThumbnailTarget@<eax>(_DWORD *a1@<edx>, IUnknown *a2@<ecx>, int a3@<esi>)
{
  HRESULT DataAndFlags; // edi
  _WORD *v6; // ecx
  int v7; // edi
  __int16 v8; // ax
  int v9; // eax
  int v10; // ecx
  unsigned int v11; // [esp+0h] [ebp-21Ch]
  const unsigned __int16 *v12; // [esp+4h] [ebp-218h]
  void *ppvOut; // [esp+8h] [ebp-214h] BYREF
  LPVOID pv; // [esp+Ch] [ebp-210h] BYREF
  _BYTE v15[520]; // [esp+10h] [ebp-20Ch] BYREF

  *a1 = 0;
  DataAndFlags = IUnknown_QueryService(
                   a2,
                   &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
                   &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
                   &ppvOut);
  if ( DataAndFlags >= 0 )
  {
    DataAndFlags = (*(int (__thiscall **)(_DWORD, void *, LPVOID *, int))(*(_DWORD *)ppvOut + 52))(
                     *(_DWORD *)(*(_DWORD *)ppvOut + 52),
                     ppvOut,
                     &pv,
                     a3);
    if ( DataAndFlags >= 0 )
    {
      v6 = v15;
      v7 = 260;
      do
      {
        if ( v7 == -2147483386 )
          break;
        v8 = *(_WORD *)((char *)v6 + (char *)L"x" - v15);
        if ( !v8 )
          break;
        *v6++ = v8;
        --v7;
      }
      while ( v7 );
      v9 = v7;
      if ( !v7 )
        --v6;
      *v6 = 0;
      DataAndFlags = v7 != 0 ? 0 : -2147024774;
      if ( v9 )
      {
        DataAndFlags = StringCchCatW((unsigned __int16 *)pv, v11, v12);
        if ( DataAndFlags >= 0 )
          DataAndFlags = SHSimpleIDListFromFindDataAndFlags(v15, 0, v10, a1);
      }
      CoTaskMemFree(pv);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return DataAndFlags;
}
