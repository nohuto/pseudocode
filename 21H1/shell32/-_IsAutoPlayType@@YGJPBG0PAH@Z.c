/*
 * XREFs of ?_IsAutoPlayType@@YGJPBG0PAH@Z @ 0x69ACDA1A
 * Callers:
 *     ?ProcessFolder@CAutoPlayDirect@@UAGJPBG@Z @ 0x69ACBBA0 (-ProcessFolder@CAutoPlayDirect@@UAGJPBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetPerceivedType@@YG?AW4tagPERCEIVED@@PAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69A5A1BB (-GetPerceivedType@@YG-AW4tagPERCEIVED@@PAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 */

int __userpurge _IsAutoPlayType@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int *a5)
{
  int v6; // esi
  LONG PerceivedType; // eax
  LPVOID v10; // [esp+14h] [ebp-20h] BYREF
  LPVOID pv; // [esp+18h] [ebp-1Ch] BYREF
  void *v12; // [esp+1Ch] [ebp-18h] BYREF
  void *v13[4]; // [esp+20h] [ebp-14h] BYREF
  int v14; // [esp+30h] [ebp-4h]

  v12 = 0;
  v14 = 0;
  v6 = STORAGE_SHGetDesktopFolderWorker((IShellFolder **)&v12);
  *(_DWORD *)a3 = 0;
  if ( v6 >= 0 )
  {
    v6 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, int, _DWORD, LPVOID *, _DWORD))(*(_DWORD *)v12 + 12))(
           *(_DWORD *)(*(_DWORD *)v12 + 12),
           v12,
           0,
           0,
           a2,
           0,
           &v10,
           0);
    if ( v6 >= 0 )
    {
      v13[0] = 0;
      LOBYTE(v14) = 1;
      v6 = (*(int (__thiscall **)(_DWORD, void *, LPVOID, _DWORD, GUID *, void **))(*(_DWORD *)v12 + 20))(
             *(_DWORD *)(*(_DWORD *)v12 + 20),
             v12,
             v10,
             0,
             &_GUID_000214e6_0000_0000_c000_000000000046,
             v13);
      if ( v6 >= 0 )
      {
        v6 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, int, _DWORD, LPVOID *, _DWORD))(*(_DWORD *)v13[0]
                                                                                                  + 12))(
               *(_DWORD *)(*(_DWORD *)v13[0] + 12),
               v13[0],
               0,
               0,
               a1,
               0,
               &pv,
               0);
        if ( v6 >= 0 )
        {
          PerceivedType = GetPerceivedType((_DWORD **)v13[0], (int)pv);
          if ( PerceivedType == 2 || PerceivedType == 3 || PerceivedType == 4 )
            *(_DWORD *)a3 = 1;
          CoTaskMemFree(pv);
        }
      }
      CoTaskMemFree(v10);
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v13);
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v12);
  return v6;
}
