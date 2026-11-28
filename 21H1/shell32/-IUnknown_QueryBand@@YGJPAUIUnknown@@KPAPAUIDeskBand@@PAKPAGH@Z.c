/*
 * XREFs of ?IUnknown_QueryBand@@YGJPAUIUnknown@@KPAPAUIDeskBand@@PAKPAGH@Z @ 0x69CCE5E3
 * Callers:
 *     ?GetBandInfo@CISFBand@@UAGJKKPAUDESKBANDINFO@@@Z @ 0x69CCE130 (-GetBandInfo@CISFBand@@UAGJKKPAUDESKBANDINFO@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge IUnknown_QueryBand@<eax>(
        int a1@<edx>,
        _DWORD **a2@<ecx>,
        struct IUnknown *a3,
        unsigned int a4,
        struct IDeskBand **a5,
        unsigned int *a6,
        unsigned __int16 *a7,
        int a8)
{
  int v9; // edi
  void *v11; // [esp+10h] [ebp-8h] BYREF

  v9 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a2)(
         **a2,
         a2,
         &_GUID_4cf504b0_de96_11d0_8b3f_00a0c911e8e5,
         &v11);
  if ( v9 >= 0 )
  {
    v9 = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD, unsigned int, _DWORD, _DWORD))(*(_DWORD *)v11 + 20))(
           *(_DWORD *)(*(_DWORD *)v11 + 20),
           v11,
           a1,
           0,
           a4,
           0,
           0);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
  }
  return v9;
}
