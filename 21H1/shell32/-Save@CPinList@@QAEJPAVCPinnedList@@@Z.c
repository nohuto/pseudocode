/*
 * XREFs of ?Save@CPinList@@QAEJPAVCPinnedList@@@Z @ 0x69C3A75C
 * Callers:
 *     ?InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x699A01AE (-InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedLis.c)
 *     ?ReplacePidl@CPinList@@QAEJPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PAPAU3@@Z @ 0x699A123A (-ReplacePidl@CPinList@@QAEJPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PA.c)
 *     ?ItemChangeNotify@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69C39BD0 (-ItemChangeNotify@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?PinShellLink@CPinnedList@@UAGJPBGPAUIShellLinkW@@@Z @ 0x69C39EE0 (-PinShellLink@CPinnedList@@UAGJPBGPAUIShellLinkW@@@Z.c)
 *     ?Resolve@CPinnedList@@UAGJPAUHWND__@@KPBU_ITEMIDLIST_ABSOLUTE@@PAPAU3@@Z @ 0x69C3A5A0 (-Resolve@CPinnedList@@UAGJPAUHWND__@@KPBU_ITEMIDLIST_ABSOLUTE@@PAPAU3@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_EnumCallback@12 @ 0x69956630 (_DSA_EnumCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __thiscall CPinList::Save(struct _DSA **this, struct CPinnedList *a2)
{
  unsigned int v2; // edi
  unsigned int i; // esi
  int v4; // eax
  int result; // eax
  int v6; // esi
  int v7; // eax
  struct _DSA *v8; // [esp-8h] [ebp-94h]
  size_t v9; // [esp+0h] [ebp-8Ch]
  struct _DSA **StackCookie; // [esp+10h] [ebp-7Ch]
  IStream *StackCookie_4; // [esp+14h] [ebp-78h] BYREF
  void *v12; // [esp+18h] [ebp-74h]
  struct _DSA **v13; // [esp+1Ch] [ebp-70h]
  HRESULT v14; // [esp+20h] [ebp-6Ch]
  LPVOID v15[23]; // [esp+24h] [ebp-68h] BYREF
  char pv; // [esp+83h] [ebp-9h] BYREF
  unsigned int v17; // [esp+84h] [ebp-8h] BYREF

  LODWORD(v9) = 100;
  v2 = 0;
  StackCookie = this;
  memset(&StackCookie_4, 0, v9);
  for ( i = 0; i < 20; ++i )
    SHGetSpecialFolderLocation(0, dword_6985F8D0[i], (LPITEMIDLIST *)&v15[i]);
  StackCookie_4 = (IStream *)(*(int (__thiscall **)(struct CPinnedList *, int))(*(_DWORD *)a2 + 20))(a2, 1);
  if ( StackCookie_4 )
  {
    v12 = (void *)(*(int (__thiscall **)(struct CPinnedList *, int))(*(_DWORD *)a2 + 24))(a2, 1);
    if ( v12 )
    {
      v14 = 0;
      v8 = *StackCookie;
      v13 = StackCookie;
      v15[20] = a2;
      g_pfn_DSA_EnumCallback(v8, (PFNDAENUMCALLBACK)CPinList::ILWriteCallback, &StackCookie_4);
      if ( v14 < 0 || (pv = -1, v14 = IStream_Write(StackCookie_4, &pv, 1u), v14 < 0) )
        (*(void (__thiscall **)(_DWORD, void *, _DWORD, _DWORD))(*(_DWORD *)v12 + 24))(
          *(_DWORD *)(*(_DWORD *)v12 + 24),
          v12,
          0,
          0);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
      v4 = v14;
    }
    else
    {
      v4 = -2147024891;
      v14 = -2147024891;
    }
    if ( v4 < 0 )
      ((void (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, ULARGE_INTEGER), IStream *, _DWORD, _DWORD))StackCookie_4->SetSize)(
        StackCookie_4->SetSize,
        StackCookie_4,
        0,
        0);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStream *))StackCookie_4->Release)(
      StackCookie_4->Release,
      StackCookie_4);
  }
  else
  {
    v14 = -2147024891;
  }
  do
    CoTaskMemFree(v15[v2++]);
  while ( v2 < 0x14 );
  (*(void (__thiscall **)(_DWORD, char *, unsigned int *))(*((_DWORD *)a2 + 2) + 32))(
    *(_DWORD *)(*((_DWORD *)a2 + 2) + 32),
    (char *)a2 + 8,
    &v17);
  (*(void (__thiscall **)(struct CPinnedList *, unsigned int))(*(_DWORD *)a2 + 16))(a2, v17 + 1);
  result = v14;
  if ( v14 >= 0 )
  {
    v6 = *(_DWORD *)a2;
    v7 = (*(int (__thiscall **)(struct CPinnedList *))(*(_DWORD *)a2 + 40))(a2);
    (*(void (__thiscall **)(struct CPinnedList *, int))(v6 + 36))(a2, v7);
    return v14;
  }
  return result;
}
