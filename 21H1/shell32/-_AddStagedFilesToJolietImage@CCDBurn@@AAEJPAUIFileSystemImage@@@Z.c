/*
 * XREFs of ?_AddStagedFilesToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@@Z @ 0x69A2BB54
 * Callers:
 *     ?_CreateFilesystemImage@CCDBurn@@AAEJPAUIDiscFormat2Data@@JPAPAUIFileSystemImage@@@Z @ 0x69A2D580 (-_CreateFilesystemImage@CCDBurn@@AAEJPAUIDiscFormat2Data@@JPAPAUIFileSystemImage@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __aulldiv @ 0x699A8070 (__aulldiv.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetSpace@CCDBurn@@UAGJPA_K0@Z @ 0x69A29E90 (-GetSpace@CCDBurn@@UAGJPA_K0@Z.c)
 *     ?_AddStorageToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIFsiDirectoryItem@@PAUIStorage@@PBGI@Z @ 0x69A2BCD5 (-_AddStorageToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIFsiDirectoryItem@@PAUIStorage@@P.c)
 *     ?_GetBurnStagingPath@CCDBurn@@CGJPBGPAGI@Z @ 0x69A2F3DF (-_GetBurnStagingPath@CCDBurn@@CGJPBGPAGI@Z.c)
 *     ?_SetDiscFullError@CCDBurn@@AAEJ_K0@Z @ 0x69A334B1 (-_SetDiscFullError@CCDBurn@@AAEJ_K0@Z.c)
 *     _ILCreateFromPathEx@20 @ 0x69AAB4E4 (_ILCreateFromPathEx@20.c)
 */

HRESULT __thiscall CCDBurn::_AddStagedFilesToJolietImage(CCDBurn *this, struct IFileSystemImage *a2)
{
  HRESULT BurnStagingPath; // esi
  unsigned __int64 v4; // rax
  unsigned __int16 *v6; // [esp+0h] [ebp-244h]
  unsigned int v7; // [esp+4h] [ebp-240h]
  unsigned __int64 v8; // [esp+10h] [ebp-234h] BYREF
  unsigned __int64 v9; // [esp+18h] [ebp-22Ch] BYREF
  LPCITEMIDLIST pidl; // [esp+20h] [ebp-224h] BYREF
  void *ppv; // [esp+24h] [ebp-220h] BYREF
  struct IFsiDirectoryItem *v12; // [esp+28h] [ebp-21Ch] BYREF
  unsigned __int16 v13[266]; // [esp+2Ch] [ebp-218h] BYREF
  int v14; // [esp+240h] [ebp-4h]

  BurnStagingPath = CCDBurn::_GetBurnStagingPath((const unsigned __int16 *)this, v6, v7);
  if ( BurnStagingPath >= 0 )
  {
    BurnStagingPath = ILCreateFromPathEx(2, (int)&pidl, 0);
    if ( BurnStagingPath >= 0 )
    {
      ppv = 0;
      v14 = 0;
      BurnStagingPath = SHBindToObject(0, pidl, 0, &_GUID_0000000b_0000_0000_c000_000000000046, &ppv);
      if ( BurnStagingPath >= 0 )
      {
        v12 = 0;
        LOBYTE(v14) = 1;
        BurnStagingPath = ((int (__thiscall *)(HRESULT (__stdcall *)(IFileSystemImage *, IFsiDirectoryItem **), struct IFileSystemImage *, struct IFsiDirectoryItem **))a2->lpVtbl->get_Root)(
                            a2->lpVtbl->get_Root,
                            a2,
                            &v12);
        if ( BurnStagingPath >= 0 )
        {
          *((_DWORD *)this + 167) = 0;
          BurnStagingPath = CCDBurn::_AddStorageToJolietImage(this, a2, v12, (struct IStorage *)ppv, v13, 0);
          if ( *((_DWORD *)this + 165) || *((_DWORD *)this + 164) )
          {
            if ( CCDBurn::GetSpace((CCDBurn *)((char *)this + 40), &v8, &v9) < 0
              || (v4 = *((_QWORD *)this + 82) + *((_QWORD *)this + 81) + *((_QWORD *)this + 82) / 0x14uLL, v4 <= v9) )
            {
              BurnStagingPath = -1062555360;
            }
            else
            {
              BurnStagingPath = CCDBurn::_SetDiscFullError(this, v4, v9);
            }
          }
        }
        LOBYTE(v14) = 0;
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v12);
      }
      CoTaskMemFree((LPVOID)pidl);
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
    }
  }
  return BurnStagingPath;
}
