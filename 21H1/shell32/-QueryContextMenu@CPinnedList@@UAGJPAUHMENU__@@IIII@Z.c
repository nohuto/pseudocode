/*
 * XREFs of ?QueryContextMenu@CPinnedList@@UAGJPAUHMENU__@@IIII@Z @ 0x698C3B40
 * Callers:
 *     ?HDXA_QueryContextMenu@@YGIPAU_DSA@@PAUIDataObject@@IQAPAUHKEY__@@QAV?$CComPtr@UIAssociationElement@@@ATL@@PBU_ITEMIDLIST_ABSOLUTE@@PAU_QCMINFO@@IPAU_DCA@@QAIPAUIUnknown@@@Z @ 0x69928A9D (-HDXA_QueryContextMenu@@YGIPAU_DSA@@PAUIDataObject@@IQAPAUHKEY__@@QAV-$CComPtr@UIAssociationElem.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ShouldAddMenu@CPinnedList@@IAEJI@Z @ 0x698C3BBC (-_ShouldAddMenu@CPinnedList@@IAEJI@Z.c)
 *     _IsProcessAnExplorer@0 @ 0x69964FC0 (_IsProcessAnExplorer@0.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CPinnedList::QueryContextMenu(
        CPinnedList *this,
        HMENU a2,
        UINT uPosition,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  int result; // eax
  int v7; // eax
  UINT_PTR v8; // [esp-8h] [ebp-230h]
  const WCHAR *v9; // [esp+0h] [ebp-228h]
  UINT uID; // [esp+14h] [ebp-214h] BYREF
  WCHAR Buffer[262]; // [esp+18h] [ebp-210h] BYREF

  result = CPinnedList::_ShouldAddMenu((CPinnedList *)((char *)this - 4), a6);
  if ( !result )
  {
    v7 = -((*(int (__thiscall **)(_DWORD, char *, _DWORD))(*((_DWORD *)this + 1) + 36))(
             *(_DWORD *)(*((_DWORD *)this + 1) + 36),
             (char *)this + 4,
             *((_DWORD *)this + 11)) != 0);
    *((_DWORD *)this + 10) = v7 + 1;
    if ( (v7 != -1 || IsProcessAnExplorer())
      && (*(int (__thiscall **)(char *, UINT *))(*((_DWORD *)this - 1) + 64))((char *)this - 4, &uID) >= 0 )
    {
      if ( LoadStringW(g_hinst, uID, Buffer, 260) )
      {
        HIDWORD(v8) = Buffer;
        LODWORD(v8) = a4 + *((_DWORD *)this + 10);
        InsertMenuW(a2, uPosition, 0x400u, v8, v9);
      }
    }
    return 2;
  }
  return result;
}
