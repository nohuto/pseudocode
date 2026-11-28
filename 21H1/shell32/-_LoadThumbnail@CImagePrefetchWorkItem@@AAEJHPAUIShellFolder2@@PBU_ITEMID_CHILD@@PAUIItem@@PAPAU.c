/*
 * XREFs of ?_LoadThumbnail@CImagePrefetchWorkItem@@AAEJHPAUIShellFolder2@@PBU_ITEMID_CHILD@@PAUIItem@@PAPAUISharedBitmap@@@Z @ 0x69B0BD1D
 * Callers:
 *     ?_PrefetchThumbnail@CImagePrefetchWorkItem@@AAEJHHPAUITEM_IMAGE_RESULT@@PAUIShellFolder2@@I@Z @ 0x69B0C17D (-_PrefetchThumbnail@CImagePrefetchWorkItem@@AAEJHHPAUITEM_IMAGE_RESULT@@PAUIShellFolder2@@I@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CacheItemOnShellItem@@YGJPAUIUnknown@@PAUIItem@@@Z @ 0x69B0A700 (-CacheItemOnShellItem@@YGJPAUIUnknown@@PAUIItem@@@Z.c)
 */

HRESULT __thiscall CImagePrefetchWorkItem::_LoadThumbnail(
        CImagePrefetchWorkItem *this,
        signed int a2,
        IShellFolder *psfParent,
        LPCITEMIDLIST pidl,
        struct IItem *a5,
        struct ISharedBitmap **a6)
{
  HRESULT v7; // esi
  signed int v8; // eax
  struct ISharedBitmap *v9; // eax
  unsigned int v11; // [esp+10h] [ebp-20h] BYREF
  signed int v12; // [esp+14h] [ebp-1Ch]
  void *ppvItem; // [esp+18h] [ebp-18h] BYREF
  void *v14[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v15; // [esp+2Ch] [ebp-4h]

  v14[0] = a5;
  *a6 = 0;
  ppvItem = 0;
  v15 = 0;
  v7 = SHCreateItemWithParent(0, psfParent, pidl, &_GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc, &ppvItem);
  if ( v7 >= 0 )
  {
    CacheItemOnShellItem((int (__thiscall ***)(_DWORD, _DWORD, GUID *, IShellItem **))ppvItem, (IUnknown *)v14[0]);
    v14[0] = 0;
    LOBYTE(v15) = 1;
    v7 = (*(int (__thiscall **)(_DWORD, void *, signed int, signed int, int, void **))(*(_DWORD *)ppvItem + 16))(
           *(_DWORD *)(*(_DWORD *)ppvItem + 16),
           ppvItem,
           a2,
           a2,
           (4 * (*((_DWORD *)this + 13) & 4)) | 9,
           v14);
    if ( v7 >= 0 )
    {
      if ( (*((_BYTE *)this + 52) & 4) == 0 )
      {
LABEL_9:
        if ( v7 >= 0 )
        {
          v9 = (struct ISharedBitmap *)v14[0];
          v14[0] = 0;
          *a6 = v9;
        }
        goto LABEL_11;
      }
      v7 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v14[0] + 16))(
             *(_DWORD *)(*(_DWORD *)v14[0] + 16),
             v14[0],
             &v11);
      if ( v7 >= 0 )
      {
        v8 = v11;
        if ( (int)v11 <= v12 )
          v8 = v12;
        if ( v8 < a2 )
          v7 = -2147467259;
        goto LABEL_9;
      }
    }
LABEL_11:
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v14);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvItem);
  return v7;
}
