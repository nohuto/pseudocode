/*
 * XREFs of ?InitNew@CFolderThumbnail@@UAGJXZ @ 0x69C446D0
 * Callers:
 *     ?Initialize@CFolderThumbnail@@UAGJPAUIShellItem@@K@Z @ 0x69C44750 (-Initialize@CFolderThumbnail@@UAGJPAUIShellItem@@K@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Load@CFolderThumbnail@@UAGJPAUIPropertyBag@@PAUIErrorLog@@@Z @ 0x69C447A0 (-Load@CFolderThumbnail@@UAGJPAUIPropertyBag@@PAUIErrorLog@@@Z.c)
 */

int __stdcall CFolderThumbnail::InitNew(IUnknown **this)
{
  int result; // eax
  LPITEMIDLIST ppidl; // [esp+4h] [ebp-Ch] BYREF
  void *ppv; // [esp+8h] [ebp-8h] BYREF

  if ( SHGetIDListFromObject(this[3], &ppidl) >= 0 )
  {
    ppv = 0;
    if ( SHGetViewStatePropertyBag(ppidl, L"Shell", 5u, &_GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv) >= 0 )
      CFolderThumbnail::Load((CFolderThumbnail *)this, (IPropertyBag *)ppv, 0);
    CoTaskMemFree(ppidl);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
  }
  result = 0;
  *((_BYTE *)this + 28) = 0;
  return result;
}
