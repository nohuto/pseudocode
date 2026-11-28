/*
 * XREFs of ?_InitBackgroundTab@CDeskHtmlProp@@AAEJXZ @ 0x69C7CE2F
 * Callers:
 *     ?AddPages@CDeskHtmlProp@@UAGJP6GHPAU_PSP@@J@ZJ@Z @ 0x69C7C9A0 (-AddPages@CDeskHtmlProp@@UAGJP6GHPAU_PSP@@J@ZJ@Z.c)
 *     ?GetAdvancedDialog@CDeskHtmlProp@@UAGJPAPAUIAdvancedDialog@@@Z @ 0x69C7C9E0 (-GetAdvancedDialog@CDeskHtmlProp@@UAGJPAPAUIAdvancedDialog@@@Z.c)
 *     ?GetSite@CDeskHtmlProp@@UAGJABU_GUID@@PAPAX@Z @ 0x69C7CAB0 (-GetSite@CDeskHtmlProp@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@CDeskHtmlProp@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69C7CB50 (-Initialize@CDeskHtmlProp@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z.c)
 *     ?OnApply@CDeskHtmlProp@@UAGJW4tagPropPageOnApply@@@Z @ 0x69C7CBF0 (-OnApply@CDeskHtmlProp@@UAGJW4tagPropPageOnApply@@@Z.c)
 *     ?Read@CDeskHtmlProp@@UAGJPBGPAUtagVARIANT@@PAUIErrorLog@@@Z @ 0x69C7CCA0 (-Read@CDeskHtmlProp@@UAGJPBGPAUtagVARIANT@@PAUIErrorLog@@@Z.c)
 *     ?SetSite@CDeskHtmlProp@@UAGJPAUIUnknown@@@Z @ 0x69C7CD70 (-SetSite@CDeskHtmlProp@@UAGJPAUIUnknown@@@Z.c)
 *     ?Write@CDeskHtmlProp@@UAGJPBGPAUtagVARIANT@@@Z @ 0x69C7CDA0 (-Write@CDeskHtmlProp@@UAGJPBGPAUtagVARIANT@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CBackPropSheetPage@@QAE@XZ @ 0x69C92BA2 (--0CBackPropSheetPage@@QAE@XZ.c)
 *     ?Release@CBackPropSheetPage@@UAGKXZ @ 0x69C93600 (-Release@CBackPropSheetPage@@UAGKXZ.c)
 */

HRESULT __thiscall CDeskHtmlProp::_InitBackgroundTab(CDeskHtmlProp *this)
{
  HRESULT v1; // esi
  void **v2; // ebx
  HANDLE ProcessHeap; // eax
  void *v4; // eax
  CBackPropSheetPage *v5; // edi
  void *v7; // ecx
  SIZE_T v8; // [esp-4h] [ebp-30h]
  _BYTE v9[12]; // [esp+10h] [ebp-1Ch] BYREF
  void *lpMem; // [esp+1Ch] [ebp-10h]
  int v11; // [esp+28h] [ebp-4h]

  v1 = 0;
  v2 = (void **)((char *)this + 40);
  if ( !*((_DWORD *)this + 10) )
  {
    LODWORD(v8) = 5504;
    ProcessHeap = GetProcessHeap();
    v4 = HeapAlloc(ProcessHeap, 8u, v8);
    if ( !v4 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v9);
      _CxxThrowException(v7, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    lpMem = v4;
    v11 = 0;
    v5 = CBackPropSheetPage::CBackPropSheetPage((CBackPropSheetPage *)v4);
    v1 = -2147024882;
    if ( v5 )
    {
      v1 = QISearch(v5, &stru_6981E590, &_GUID_000214e9_0000_0000_c000_000000000046, v2);
      CBackPropSheetPage::Release(v5);
    }
  }
  return v1;
}
