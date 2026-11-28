/*
 * XREFs of ?_CreateLocationFromStream@COpenSearchLocationCreator@@AAEJPAUIStream@@ABU_GUID@@PAPAX@Z @ 0x69C9D815
 * Callers:
 *     ?CreateLocationFromURL@COpenSearchLocationCreator@@UAGJPAUHWND__@@PBGABU_GUID@@PAPAX@Z @ 0x69C9D140 (-CreateLocationFromURL@COpenSearchLocationCreator@@UAGJPAUHWND__@@PBGABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CreateLimitedXmlReader@@YGJKKHABU_GUID@@PAPAX@Z @ 0x69C9D081 (-CreateLimitedXmlReader@@YGJKKHABU_GUID@@PAPAX@Z.c)
 *     ?_FinalizeLocation@COpenSearchLocationCreator@@AAEJXZ @ 0x69C9D9CD (-_FinalizeLocation@COpenSearchLocationCreator@@AAEJXZ.c)
 *     ?_InitializeLocation@COpenSearchLocationCreator@@AAEJXZ @ 0x69C9DD32 (-_InitializeLocation@COpenSearchLocationCreator@@AAEJXZ.c)
 *     ?_ParseMSExtensionElement@COpenSearchLocationCreator@@AAEJPAUIXmlReader@@@Z @ 0x69C9DE96 (-_ParseMSExtensionElement@COpenSearchLocationCreator@@AAEJPAUIXmlReader@@@Z.c)
 *     ?_ParseOpenSearchElement@COpenSearchLocationCreator@@AAEJPAUIXmlReader@@@Z @ 0x69C9E2D5 (-_ParseOpenSearchElement@COpenSearchLocationCreator@@AAEJPAUIXmlReader@@@Z.c)
 */

int __userpurge COpenSearchLocationCreator::_CreateLocationFromStream@<eax>(
        COpenSearchLocationCreator *this@<ecx>,
        int a2@<esi>,
        struct IStream *a3,
        const struct _GUID *a4,
        void **a5)
{
  unsigned int v6; // ecx
  int v7; // edi
  int v8; // eax
  const struct _GUID *v10; // [esp+0h] [ebp-38h]
  void **v11; // [esp+4h] [ebp-34h]
  PCWSTR psz1; // [esp+1Ch] [ebp-1Ch] BYREF
  unsigned int v13; // [esp+20h] [ebp-18h] BYREF
  struct IXmlReader *v14; // [esp+24h] [ebp-14h] BYREF
  int v15; // [esp+34h] [ebp-4h]

  v7 = COpenSearchLocationCreator::_InitializeLocation(this);
  if ( v7 >= 0 )
  {
    v14 = 0;
    v15 = 0;
    v7 = CreateLimitedXmlReader(a2, v6, v6, &v14, v10, v11);
    if ( v7 >= 0 )
    {
      v7 = ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, IUnknown *), struct IXmlReader *, struct IStream *))v14->lpVtbl->SetInput)(
             v14->lpVtbl->SetInput,
             v14,
             a3);
      if ( v7 >= 0 )
      {
        while ( v7 >= 0 )
        {
          v8 = ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, XmlNodeType *), struct IXmlReader *, unsigned int *))v14->lpVtbl->Read)(
                 v14->lpVtbl->Read,
                 v14,
                 &v13);
          if ( v8 )
          {
            v7 = v8;
            if ( v8 >= 0 )
            {
              v7 = COpenSearchLocationCreator::_FinalizeLocation(this);
              if ( v7 >= 0 )
                v7 = (***((int (__thiscall ****)(_DWORD, _DWORD, const struct _GUID *, void **))this + 3))(
                       ***((_DWORD ***)this + 3),
                       *((_DWORD *)this + 3),
                       a4,
                       a5);
            }
            break;
          }
          if ( v13 == 1 )
          {
            v7 = ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR *, UINT *), struct IXmlReader *, PCWSTR *, _DWORD))v14->lpVtbl->GetNamespaceUri)(
                   v14->lpVtbl->GetNamespaceUri,
                   v14,
                   &psz1,
                   0);
            if ( v7 < 0 )
              break;
            if ( !UrlCompareW(psz1, L"http://a9.com/-/spec/opensearch/1.1", 1) )
              v7 = COpenSearchLocationCreator::_ParseOpenSearchElement(this, v14);
            if ( !UrlCompareW(psz1, L"http://schemas.microsoft.com/opensearchext/2009", 1) )
              v7 = COpenSearchLocationCreator::_ParseMSExtensionElement(this, v14);
          }
        }
      }
    }
    v15 = 1;
    if ( v14 )
      ((void (__thiscall *)(ULONG (__stdcall *)(IXmlReader *), struct IXmlReader *))v14->lpVtbl->Release)(
        v14->lpVtbl->Release,
        v14);
  }
  return v7;
}
