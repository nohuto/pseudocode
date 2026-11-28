/*
 * XREFs of ?_InitializeWork@CGetPropertiesWorkItem@@AAEJPAPAUIPropertyStore@@@Z @ 0x698C2E5C
 * Callers:
 *     ?DoWork@CGetPropertiesWorkItem@@UAGJXZ @ 0x698BFC80 (-DoWork@CGetPropertiesWorkItem@@UAGJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?CreateStatusBarPropertyStore@@YGJPAUIShellItem2@@PAUIShellItemArray@@I1IABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x698C3803 (-CreateStatusBarPropertyStore@@YGJPAUIShellItem2@@PAUIShellItemArray@@I1IABU_tagpropertykey@@ABU.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x698C6D13 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __thiscall CGetPropertiesWorkItem::_InitializeWork(CGetPropertiesWorkItem *this, struct IPropertyStore **a2)
{
  HRESULT StatusBarPropertyStore; // esi
  CMarshaledInterface *v4; // ecx
  unsigned int v5; // ecx
  const struct _GUID *v7; // [esp+0h] [ebp-2Ch]
  void **v8; // [esp+4h] [ebp-28h]
  void *ppv; // [esp+10h] [ebp-1Ch] BYREF
  void *v10; // [esp+14h] [ebp-18h] BYREF
  struct IShellItemArray *v11[4]; // [esp+18h] [ebp-14h] BYREF
  int v12; // [esp+28h] [ebp-4h]

  StatusBarPropertyStore = 0;
  v10 = 0;
  *a2 = 0;
  v4 = (CGetPropertiesWorkItem *)((char *)this + 48);
  v12 = 0;
  if ( *(_DWORD *)v4 )
  {
    v10 = 0;
    StatusBarPropertyStore = CMarshaledInterface::_Unmarshal(v4, &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v10, 1);
  }
  v11[0] = 0;
  LOBYTE(v12) = 1;
  if ( StatusBarPropertyStore >= 0 )
  {
    if ( *((_DWORD *)this + 14) )
    {
      v11[0] = 0;
      StatusBarPropertyStore = CMarshaledInterface::_Unmarshal(
                                 (CGetPropertiesWorkItem *)((char *)this + 56),
                                 &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                 (void **)v11,
                                 1);
    }
    if ( StatusBarPropertyStore >= 0 )
    {
      StatusBarPropertyStore = PSCreateMemoryPropertyStore(
                                 &_GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
                                 (void **)this + 22);
      if ( StatusBarPropertyStore >= 0 )
      {
        ppv = 0;
        LOBYTE(v12) = 2;
        StatusBarPropertyStore = SHCreateItemFromIDList(
                                   *((LPCITEMIDLIST *)this + 11),
                                   &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                   &ppv);
        if ( StatusBarPropertyStore >= 0 )
        {
          CoTaskMemFree(*((LPVOID *)this + 11));
          *((_DWORD *)this + 11) = 0;
          StatusBarPropertyStore = CreateStatusBarPropertyStore(
                                     *((struct IShellItem2 **)this + 13),
                                     v11[0],
                                     *((_DWORD *)this + 15),
                                     (struct IShellItemArray *)this + 16,
                                     v5,
                                     (const struct _tagpropertykey *)a2,
                                     v7,
                                     v8);
        }
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
      }
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v11);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v10);
  return StatusBarPropertyStore;
}
