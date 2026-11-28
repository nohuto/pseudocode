/*
 * XREFs of ?UpdateShellLink@PINENTRY@@QAEJXZ @ 0x69C3B338
 * Callers:
 *     ?InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x699A01AE (-InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedLis.c)
 *     ?ReplacePidl@CPinList@@QAEJPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PAPAU3@@Z @ 0x699A123A (-ReplacePidl@CPinList@@QAEJPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PA.c)
 *     ?ItemChangeNotify@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69C39BD0 (-ItemChangeNotify@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?PinShellLink@CPinnedList@@UAGJPBGPAUIShellLinkW@@@Z @ 0x69C39EE0 (-PinShellLink@CPinnedList@@UAGJPBGPAUIShellLinkW@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     _SetLinkFlags@12 @ 0x69A86847 (_SetLinkFlags@12.c)
 */

HRESULT __thiscall PINENTRY::UpdateShellLink(PINENTRY *this)
{
  LPVOID *v2; // edi
  HRESULT Instance; // esi

  *((_DWORD *)this + 4) = 0;
  v2 = (LPVOID *)((char *)this + 4);
  SafeRelease<ICapabilities>((int *)this + 1);
  Instance = CoCreateInstance(&CLSID_ShellLink, 0, 3u, &_GUID_000214f9_0000_0000_c000_000000000046, v2);
  if ( Instance >= 0 )
  {
    SetLinkFlags(*v2, 0x800000, 0x800000);
    Instance = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)*v2 + 20))(
                 *(_DWORD *)(*(_DWORD *)*v2 + 20),
                 *v2,
                 *(_DWORD *)this);
    if ( Instance < 0 )
    {
      *((_DWORD *)this + 4) = 0;
      SafeRelease<ICapabilities>((int *)v2);
    }
  }
  return Instance;
}
