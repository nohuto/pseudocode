/*
 * XREFs of ?_GetCheckedFilters@CFilterControl@@AAEJPAV?$CDPA@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@@Z @ 0x69A53E53
 * Callers:
 *     ?_GetFilterForCheckedItems@CFilterControl@@AAEJPAPAUIFilterCondition@@@Z @ 0x69A5403A (-_GetFilterForCheckedItems@CFilterControl@@AAEJPAPAUIFilterCondition@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 */

int __userpurge CFilterControl::_GetCheckedFilters@<eax>(int a1@<ecx>, void *a2@<esi>, HDPA *a3)
{
  unsigned int v3; // ebx
  int v4; // edx
  int appended; // edi
  int (__thiscall *v6)(_DWORD, _DWORD, unsigned int, GUID *, void **); // ecx
  int v7; // ecx
  void *p; // [esp+10h] [ebp-14h] BYREF
  void *v12; // [esp+14h] [ebp-10h] BYREF
  unsigned int v13; // [esp+18h] [ebp-Ch] BYREF
  unsigned int v14; // [esp+1Ch] [ebp-8h] BYREF

  v3 = 0;
  v4 = *(_DWORD *)(a1 + 96);
  appended = 0;
  if ( v4 )
  {
    appended = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v4 + 12))(
                 *(_DWORD *)(*(_DWORD *)v4 + 12),
                 v4,
                 &v14);
    while ( appended >= 0 && v3 < v14 )
    {
      v6 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, GUID *, void **))(**(_DWORD **)(a1 + 96) + 16);
      appended = v6(v6, *(_DWORD *)(a1 + 96), v3, &_GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab, &v12);
      if ( appended >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, void *, unsigned int *, void *))(*(_DWORD *)v12 + 20))(
          *(_DWORD *)(*(_DWORD *)v12 + 20),
          v12,
          &v13,
          a2);
        if ( (v13 & 2) != 0 )
        {
          appended = (*(int (__thiscall **)(_DWORD, void *, GUID *, void **))(*(_DWORD *)v12 + 36))(
                       *(_DWORD *)(*(_DWORD *)v12 + 36),
                       v12,
                       &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                       &p);
          if ( appended >= 0 )
          {
            appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(a3, p, v7);
            if ( appended < 0 )
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)p + 8))(*(_DWORD *)(*(_DWORD *)p + 8), p);
          }
        }
        a2 = v12;
        (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8));
      }
      ++v3;
    }
  }
  return appended;
}
