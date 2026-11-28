/*
 * XREFs of ?GetAggregatedImageTypes@@YGJPAUIShellItemArray@@PAW4DISC_IMAGE_TYPE_FLAGS@@_N@Z @ 0x69B9430A
 * Callers:
 *     ?MountThreadProc@@YGKPAX@Z @ 0x69B951B0 (-MountThreadProc@@YGKPAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetTypeFromItem@@YGJPAUIShellItem@@PAW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x69B948C0 (-GetTypeFromItem@@YGJPAUIShellItem@@PAW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 */

int __userpurge GetAggregatedImageTypes@<eax>(
        _DWORD *a1@<edx>,
        int a2@<ecx>,
        struct IShellItemArray *a3,
        enum DISC_IMAGE_TYPE_FLAGS *a4,
        bool a5)
{
  int v6; // esi
  unsigned int v7; // edi
  struct IShellItem *v9; // [esp+0h] [ebp-2Ch]
  enum DISC_IMAGE_TYPE_FLAGS *v10; // [esp+4h] [ebp-28h]
  unsigned int v11; // [esp+14h] [ebp-18h] BYREF
  int v12[4]; // [esp+18h] [ebp-14h] BYREF
  int v13; // [esp+28h] [ebp-4h]

  *a1 = 0;
  v6 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a2 + 28))(
         *(_DWORD *)(*(_DWORD *)a2 + 28),
         a2,
         &v11);
  if ( v6 >= 0 )
  {
    v7 = 0;
    do
    {
      if ( v7 >= v11 )
        break;
      v12[0] = 0;
      v13 = 0;
      v6 = (*(int (__thiscall **)(_DWORD, int, unsigned int, int *))(*(_DWORD *)a2 + 32))(
             *(_DWORD *)(*(_DWORD *)a2 + 32),
             a2,
             v7,
             v12);
      if ( v6 >= 0 )
        GetTypeFromItem(v9, v10);
      v13 = -1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v12);
      ++v7;
    }
    while ( v6 >= 0 );
  }
  return v6;
}
