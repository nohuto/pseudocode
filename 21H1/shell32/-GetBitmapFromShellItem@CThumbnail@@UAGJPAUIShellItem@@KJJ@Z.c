/*
 * XREFs of ?GetBitmapFromShellItem@CThumbnail@@UAGJPAUIShellItem@@KJJ@Z @ 0x69B0B030
 * Callers:
 *     ?GetBitmap@CThumbnail@@UAGJPBGKJJ@Z @ 0x69B0AF70 (-GetBitmap@CThumbnail@@UAGJPBGKJJ@Z.c)
 *     ?GetBitmapFromIDList@CThumbnail@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@KJJ@Z @ 0x69B0AFD0 (-GetBitmapFromIDList@CThumbnail@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@KJJ@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CExtractThumbnailTask_CreateInstance@@YGJPBU_ITEMIDLIST_ABSOLUTE@@UtagSIZE@@PAUHWND__@@IKPAPAUIRunnableTask@@@Z @ 0x69B0A604 (-CExtractThumbnailTask_CreateInstance@@YGJPBU_ITEMIDLIST_ABSOLUTE@@UtagSIZE@@PAUHWND__@@IKPAPAUI.c)
 *     ?_InitTaskCancelItems@CThumbnail@@AAEJXZ @ 0x69B0BCE7 (-_InitTaskCancelItems@CThumbnail@@AAEJXZ.c)
 *     ?s_BitmapFromIDListInternal@CThumbnail@@SGJPAUIShellItem@@IHPAUIUnknown@@PAPAUISharedBitmap@@@Z @ 0x69B0C4FA (-s_BitmapFromIDListInternal@CThumbnail@@SGJPAUIShellItem@@IHPAUIUnknown@@PAPAUISharedBitmap@@@Z.c)
 */

HRESULT __stdcall CThumbnail::GetBitmapFromShellItem(
        CThumbnail *this,
        IUnknown *a2,
        unsigned int wParam,
        HWND wParam_4,
        unsigned int a5)
{
  struct IShellItem *v5; // ecx
  HRESULT inited; // esi
  int v7; // eax
  int (__thiscall *v8)(_DWORD, _DWORD, HGDIOBJ, int *, int, int); // ecx
  struct IUnknown *v10; // [esp+0h] [ebp-30h]
  LPARAM v11; // [esp+0h] [ebp-30h]
  struct ISharedBitmap **v12; // [esp+4h] [ebp-2Ch]
  LPITEMIDLIST ppidl; // [esp+14h] [ebp-1Ch] BYREF
  HGDIOBJ ho; // [esp+18h] [ebp-18h] BYREF
  void *v15[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v16; // [esp+2Ch] [ebp-4h]

  inited = CThumbnail::_InitTaskCancelItems((CThumbnail *)((char *)this - 8));
  if ( inited >= 0 )
  {
    v15[0] = 0;
    v16 = 0;
    v7 = CThumbnail::s_BitmapFromIDListInternal(v5, (unsigned int)v5, (int)v15, v10, v12);
    inited = v7;
    if ( v7 < 0 )
    {
      if ( v7 == -2147483638 )
      {
        inited = SHGetIDListFromObject(a2, &ppidl);
        if ( inited >= 0 )
        {
          ho = 0;
          LOBYTE(v16) = 1;
          inited = CExtractThumbnailTask_CreateInstance(
                     *((_DWORD *)this + 2),
                     (struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                     *((const struct _ITEMIDLIST_ABSOLUTE **)this + 3),
                     (struct tagSIZE)__PAIR64__(&ho, wParam),
                     wParam_4,
                     a5,
                     v11,
                     (struct IRunnableTask **)HIDWORD(v11));
          if ( inited >= 0 )
          {
            v8 = *(int (__thiscall **)(_DWORD, _DWORD, HGDIOBJ, int *, int, int))(**((_DWORD **)this + 4) + 12);
            inited = v8(v8, *((_DWORD *)this + 4), ho, dword_6985170C, -1, 0x10000000);
          }
          CoTaskMemFree(ppidl);
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ho);
        }
      }
    }
    else
    {
      inited = (*(int (__thiscall **)(_DWORD, void *, HGDIOBJ *))(*(_DWORD *)v15[0] + 28))(
                 *(_DWORD *)(*(_DWORD *)v15[0] + 28),
                 v15[0],
                 &ho);
      if ( inited >= 0
        && !PostMessageW(*((HWND *)this + 2), *((_DWORD *)this + 3), __PAIR64__((unsigned int)ho, wParam), v11) )
      {
        DeleteObject(ho);
      }
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v15);
  }
  return inited;
}
