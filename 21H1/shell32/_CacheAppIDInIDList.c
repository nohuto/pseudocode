/*
 * XREFs of _CacheAppIDInIDList @ 0x69C3B3CD
 * Callers:
 *     ?InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x699A01AE (-InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedLis.c)
 *     ?ReplacePidl@CPinList@@QAEJPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PAPAU3@@Z @ 0x699A123A (-ReplacePidl@CPinList@@QAEJPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PA.c)
 *     ?ItemChangeNotify@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69C39BD0 (-ItemChangeNotify@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?PinShellLink@CPinnedList@@UAGJPBGPAUIShellLinkW@@@Z @ 0x69C39EE0 (-PinShellLink@CPinnedList@@UAGJPBGPAUIShellLinkW@@@Z.c)
 *     ?Resolve@CPinnedList@@UAGJPAUHWND__@@KPBU_ITEMIDLIST_ABSOLUTE@@PAPAU3@@Z @ 0x69C3A5A0 (-Resolve@CPinnedList@@UAGJPAUHWND__@@KPBU_ITEMIDLIST_ABSOLUTE@@PAPAU3@@Z.c)
 *     ?v_UpgradeItem@CPinnedList@@UAEJKPAU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x69C3C200 (-v_UpgradeItem@CPinnedList@@UAEJKPAU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _GetAppIDFromIDList @ 0x698FCAE4 (_GetAppIDFromIDList.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ILAppendHiddenStringW@@YGPAU_ITEMIDLIST_RELATIVE@@PAU1@W4IDLHID@@PBG@Z @ 0x69A40AB4 (-ILAppendHiddenStringW@@YGPAU_ITEMIDLIST_RELATIVE@@PAU1@W4IDLHID@@PBG@Z.c)
 */

HRESULT __fastcall CacheAppIDInIDList(struct _ITEMIDLIST_RELATIVE **a1, struct _ITEMIDLIST_RELATIVE ***a2)
{
  HRESULT v4; // edi
  struct _ITEMIDLIST_RELATIVE **v5; // eax
  struct _ITEMIDLIST_RELATIVE **v6; // edi
  void *v8; // [esp-4h] [ebp-1Ch]
  LPVOID ppv; // [esp+Ch] [ebp-Ch] BYREF
  LPVOID pv; // [esp+10h] [ebp-8h] BYREF

  *a2 = 0;
  v4 = CoCreateInstance(&CLSID_StartMenuCacheAndAppResolver, 0, 3u, &_GUID_de25675a_72de_44b4_9373_05170450c140, &ppv);
  if ( v4 >= 0 )
  {
    if ( GetAppIDFromIDList((int)ppv, (const ITEMIDLIST *)a1, (unsigned __int16 *)&pv, 0) < 0 )
    {
      *a2 = a1;
    }
    else
    {
      v5 = ILAppendHiddenStringW(a1, -1091633123, (WCHAR *)pv);
      v8 = pv;
      v6 = v5;
      *a2 = v5;
      CoTaskMemFree(v8);
      v4 = v6 != 0 ? 0 : -2147024882;
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v4;
}
