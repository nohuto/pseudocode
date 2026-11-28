/*
 * XREFs of ?s_CheckRestoredFiles@CFSDropTargetHelper@@CGXPBG@Z @ 0x69C0B633
 * Callers:
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AAEXPAUHDROP__@@@Z @ 0x69C0A707 (-_MoveCopyHDROP@CFSDropTargetHelper@@AAEXPAUHDROP__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _UpdateRecycleBinIcon@4 @ 0x698FA53A (_UpdateRecycleBinIcon@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CFSDropTargetHelper::s_CheckRestoredFiles(void *this)
{
  int v2; // eax
  void *ppv[5]; // [esp+14h] [ebp-14h] BYREF

  if ( this )
  {
    ppv[0] = 0;
    ppv[4] = 0;
    if ( SHCoCreateInstance(0, &CLSID_RecycleBinManager, 0, &_GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc, ppv) >= 0
      && !(*(int (__thiscall **)(_DWORD, void *, void *, _DWORD))(*(_DWORD *)ppv[0] + 56))(
            *(_DWORD *)(*(_DWORD *)ppv[0] + 56),
            ppv[0],
            this,
            0) )
    {
      v2 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv[0] + 28))(*(_DWORD *)(*(_DWORD *)ppv[0] + 28), ppv[0]);
      UpdateRecycleBinIcon((void *)(v2 != 0));
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppv);
  }
}
