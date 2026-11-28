/*
 * XREFs of ?GetState@CPinnedList@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69C39630
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ShouldAddMenu@CPinnedList@@IAEJI@Z @ 0x698C3BBC (-_ShouldAddMenu@CPinnedList@@IAEJI@Z.c)
 *     ?IShellExtInit_Initialize@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x6992B9C3 (-IShellExtInit_Initialize@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _CreateDataObjectFromShellItemArray@12 @ 0x69B31350 (_CreateDataObjectFromShellItemArray@12.c)
 */

HRESULT __stdcall CPinnedList::GetState(CPinnedList *this, struct IShellItemArray *a2, int a3, unsigned int *a4)
{
  HRESULT DataObjectFromShellItemArray; // esi
  int ShouldAddMenu; // eax
  int v6; // eax
  struct IDataObject *v8; // [esp+0h] [ebp-24h]
  HKEY v9; // [esp+4h] [ebp-20h]
  void *ppv[5]; // [esp+10h] [ebp-14h] BYREF

  DataObjectFromShellItemArray = 0;
  *a4 = 1;
  if ( a2 )
  {
    ppv[0] = 0;
    ppv[4] = 0;
    DataObjectFromShellItemArray = CreateDataObjectFromShellItemArray(a2, ppv);
    if ( DataObjectFromShellItemArray >= 0 )
    {
      DataObjectFromShellItemArray = IShellExtInit_Initialize(
                                       0,
                                       (CPinnedList *)((char *)this - 20),
                                       (struct IDataObject *)ppv[0],
                                       0,
                                       v8,
                                       v9);
      if ( DataObjectFromShellItemArray >= 0 )
      {
        ShouldAddMenu = CPinnedList::_ShouldAddMenu((CPinnedList *)((char *)this - 20), 0x100u);
        if ( ShouldAddMenu )
        {
          DataObjectFromShellItemArray = ShouldAddMenu != 1 ? ShouldAddMenu : 0;
        }
        else
        {
          v6 = (*(int (__thiscall **)(_DWORD, char *, _DWORD))(*((_DWORD *)this - 3) + 36))(
                 *(_DWORD *)(*((_DWORD *)this - 3) + 36),
                 (char *)this - 12,
                 *((_DWORD *)this + 7));
          DataObjectFromShellItemArray = v6;
          if ( v6 )
          {
            if ( v6 == 1 )
            {
              *((_DWORD *)this + 6) = 0;
              DataObjectFromShellItemArray = 0;
              *a4 = 4;
            }
          }
          else
          {
            *((_DWORD *)this + 6) = 1;
            *a4 = 12;
          }
        }
      }
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppv);
  }
  return DataObjectFromShellItemArray;
}
