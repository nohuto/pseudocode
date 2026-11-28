/*
 * XREFs of ?GetTitle@COpenWithGalleryButton@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69A99450
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetLinkTargetFromFirstItem@@YGJPAUIShellItemArray@@PAPAUIShellItem@@@Z @ 0x698B3D09 (-_GetLinkTargetFromFirstItem@@YGJPAUIShellItemArray@@PAPAUIShellItem@@@Z.c)
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __userpurge COpenWithGalleryButton::GetTitle@<eax>(
        int (__thiscall *a1)(_DWORD, void *, int, _DWORD, LPVOID *)@<edi>,
        COpenWithGalleryButton *this,
        struct IShellItemArray *a3,
        unsigned __int16 **a4)
{
  int v4; // ecx
  int v5; // esi
  void *v6; // esi
  unsigned __int16 *v7; // eax
  void *v9; // [esp+10h] [ebp-1Ch] BYREF
  void *v10; // [esp+14h] [ebp-18h] BYREF
  LPVOID pv[4]; // [esp+18h] [ebp-14h] BYREF
  int v12; // [esp+28h] [ebp-4h]

  v9 = 0;
  *a4 = 0;
  v12 = 0;
  if ( _GetLinkTargetFromFirstItem((int)a3, (struct IShellItem *)&v9) < 0 )
    goto LABEL_7;
  v10 = 0;
  LOBYTE(v12) = 1;
  v5 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)v9 + 12))(
         *(_DWORD *)(*(_DWORD *)v9 + 12),
         v9,
         0,
         &BHID_AssociationArray,
         &_GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
         &v10);
  if ( v5 >= 0 )
  {
    pv[0] = 0;
    LOBYTE(v12) = 2;
    v6 = v10;
    a1 = *(int (__thiscall **)(_DWORD, void *, int, _DWORD, LPVOID *))(*(_DWORD *)v10 + 12);
    CoTaskMemFree(0);
    v5 = a1(a1, v6, 35061768, 0, pv);
    if ( v5 >= 0 )
    {
      v7 = (unsigned __int16 *)pv[0];
      pv[0] = 0;
      *a4 = v7;
    }
    LOBYTE(v12) = 3;
    CoTaskMemFree(pv[0]);
    LOBYTE(v12) = 1;
  }
  LOBYTE(v12) = 0;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v10);
  if ( v5 < 0 )
LABEL_7:
    v5 = TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           (int)a1,
           v4,
           ResourceStringAllocCopyExCoAlloc,
           v4,
           (void **)a4);
  v12 = -1;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v9);
  return v5;
}
