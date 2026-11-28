/*
 * XREFs of ?OnAfterExpand@CProperTreeHost@@UAGJPAUIShellItem@@@Z @ 0x698D95C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ShouldNavPaneExpandToCurrentFolder@0 @ 0x698B6380 (_ShouldNavPaneExpandToCurrentFolder@0.c)
 *     ?ConvertItemEnumMode@@YGJW4FOLDER_ENUM_MODE@@PAUIShellItem@@HPAPAU2@@Z @ 0x698D9674 (-ConvertItemEnumMode@@YGJW4FOLDER_ENUM_MODE@@PAUIShellItem@@HPAPAU2@@Z.c)
 *     ?_GetViewItem@CProperTreeHost@@AAEJABU_GUID@@PAPAX@Z @ 0x698D9AC7 (-_GetViewItem@CProperTreeHost@@AAEJABU_GUID@@PAPAX@Z.c)
 *     ?SendPerfSQMNavPaneAction@@YGJPAVElement@DirectUI@@K@Z @ 0x698D9D6F (-SendPerfSQMNavPaneAction@@YGJPAVElement@DirectUI@@K@Z.c)
 *     ?CompareItems@@YGJPAUIShellItem@@0PAW4COMPARE_ITEMS_RESULT@@@Z @ 0x6995E151 (-CompareItems@@YGJPAUIShellItem@@0PAW4COMPARE_ITEMS_RESULT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CProperTreeHost::OnAfterExpand(CProperTreeHost *this, struct IShellItem *a2)
{
  const struct _GUID *v2; // ecx
  struct DirectUI::Element *v4; // [esp+0h] [ebp-1Ch]
  struct IShellItem *v5; // [esp+0h] [ebp-1Ch]
  struct IShellItem **v6; // [esp+4h] [ebp-18h]
  enum COMPARE_ITEMS_RESULT *v7; // [esp+4h] [ebp-18h]
  struct IShellItem v8; // [esp+Ch] [ebp-10h] BYREF
  void *v9; // [esp+10h] [ebp-Ch] BYREF
  struct IShellItem v10; // [esp+14h] [ebp-8h] BYREF

  if ( *((_DWORD *)this + 16) )
    SendPerfSQMNavPaneAction(v4, (unsigned int)v6);
  if ( !ShouldNavPaneExpandToCurrentFolder()
    && CProperTreeHost::_GetViewItem((CProperTreeHost *)((char *)this - 216), v2, &v9) >= 0 )
  {
    if ( ConvertItemEnumMode(FEM_VIEWRESULT, &v10, (int)v4, v6) >= 0 )
    {
      if ( CompareItems(&v8, v5, v7) >= 0 && ((int)v8.lpVtbl & 8) != 0 )
        (*(void (__thiscall **)(_DWORD, _DWORD, struct IShellItemVtbl *, int, int))(**((_DWORD **)this + 10) + 44))(
          *(_DWORD *)(**((_DWORD **)this + 10) + 44),
          *((_DWORD *)this + 10),
          v10.lpVtbl,
          16,
          16);
      (*((void (__thiscall **)(_DWORD, struct IShellItemVtbl *))v10.lpVtbl->QueryInterface + 2))(
        *((_DWORD *)v10.lpVtbl->QueryInterface + 2),
        v10.lpVtbl);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  return 0;
}
