/*
 * XREFs of ?_EnumIniEntries@CINIPropSetStg@@IAEJPAV?$CDPA@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@@Z @ 0x69BABAE8
 * Callers:
 *     ?Enum@CINIPropSetStg@@UAGJPAPAUIEnumSTATPROPSETSTG@@@Z @ 0x69BAAE30 (-Enum@CINIPropSetStg@@UAGJPAPAUIEnumSTATPROPSETSTG@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 */

int __userpurge CINIPropSetStg::_EnumIniEntries@<eax>(int a1@<ecx>, unsigned int a2@<ebx>, HDPA *a3)
{
  int v3; // ecx
  int appended; // edi
  _WORD *v5; // esi
  HLOCAL v6; // ebx
  int v7; // ecx
  unsigned int v9; // [esp-4h] [ebp-1Ch]
  void **v10; // [esp+0h] [ebp-18h]
  HLOCAL hMem; // [esp+Ch] [ebp-Ch] BYREF
  LPVOID pv; // [esp+10h] [ebp-8h] BYREF

  v3 = *(_DWORD *)(a1 + 32);
  if ( !v3 )
    return -2147467259;
  appended = (*(int (__thiscall **)(_DWORD, int, LPVOID *))(*(_DWORD *)v3 + 32))(
               *(_DWORD *)(*(_DWORD *)v3 + 32),
               v3,
               &pv);
  if ( appended >= 0 )
  {
    v5 = pv;
    if ( *(_WORD *)pv )
    {
      v9 = a2;
      do
      {
        if ( appended < 0 )
          break;
        appended = -2147287032;
        if ( CTLocalAllocPolicy::Alloc(64, (void *)0x14, &hMem, v9, v10) >= 0 )
        {
          v6 = hMem;
          if ( GUIDFromStringW(v5, hMem) )
          {
            appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(a3, v6, v7);
            if ( appended >= 0 )
            {
              v6 = 0;
              hMem = 0;
            }
          }
          else
          {
            appended = 0;
          }
          if ( v6 )
            LocalFree(v6);
        }
        while ( *v5 )
          ++v5;
        ++v5;
      }
      while ( *v5 );
      v5 = pv;
    }
    CoTaskMemFree(v5);
  }
  return appended;
}
