/*
 * XREFs of ?GetBackgroundColor@COpenCommand@@UAGJPAUIShellItemArray@@PAK@Z @ 0x698B3C40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetLinkTargetFromFirstItem@@YGJPAUIShellItemArray@@PAPAUIShellItem@@@Z @ 0x698B3D09 (-_GetLinkTargetFromFirstItem@@YGJPAUIShellItemArray@@PAPAUIShellItem@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetBackgroundColorForAppUserModelId@@YGJPBGPAK@Z @ 0x69CBA106 (-GetBackgroundColorForAppUserModelId@@YGJPBGPAK@Z.c)
 */

int __stdcall COpenCommand::GetBackgroundColor(COpenCommand *this, struct IShellItemArray *a2, unsigned int *a3)
{
  int LinkTargetFromFirstItem; // esi
  void *v4; // esi
  int (__thiscall *v5)(_DWORD, void *, int, _DWORD, LPVOID *); // edi
  struct IShellItemArray *v7; // [esp+0h] [ebp-2Ch]
  const unsigned __int16 *v8; // [esp+0h] [ebp-2Ch]
  struct IShellItem **v9; // [esp+4h] [ebp-28h]
  unsigned int *v10; // [esp+4h] [ebp-28h]
  void *v11; // [esp+10h] [ebp-1Ch] BYREF
  void *v12; // [esp+14h] [ebp-18h] BYREF
  LPVOID pv[4]; // [esp+18h] [ebp-14h] BYREF
  int v14; // [esp+28h] [ebp-4h]

  v11 = 0;
  *a3 = 0;
  v14 = 0;
  LinkTargetFromFirstItem = _GetLinkTargetFromFirstItem(v7, v9);
  if ( LinkTargetFromFirstItem >= 0 )
  {
    v12 = 0;
    LOBYTE(v14) = 1;
    LinkTargetFromFirstItem = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)v11 + 12))(
                                *(_DWORD *)(*(_DWORD *)v11 + 12),
                                v11,
                                0,
                                &BHID_AssociationArray,
                                &_GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
                                &v12);
    if ( LinkTargetFromFirstItem >= 0 )
    {
      pv[0] = 0;
      LOBYTE(v14) = 2;
      v4 = v12;
      v5 = *(int (__thiscall **)(_DWORD, void *, int, _DWORD, LPVOID *))(*(_DWORD *)v12 + 12);
      CoTaskMemFree(0);
      LinkTargetFromFirstItem = v5(v5, v4, 458757, 0, pv);
      if ( LinkTargetFromFirstItem >= 0 )
      {
        LinkTargetFromFirstItem = GetBackgroundColorForAppUserModelId(v8, v10);
        if ( LinkTargetFromFirstItem >= 0 )
          LinkTargetFromFirstItem = 0;
      }
      LOBYTE(v14) = 4;
      CoTaskMemFree(pv[0]);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v12);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v11);
  return LinkTargetFromFirstItem;
}
