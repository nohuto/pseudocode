/*
 * XREFs of ?_EnumRegEntries@CINIPropSetStg@@IAEJPAV?$CDPA@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@@Z @ 0x69BABCC7
 * Callers:
 *     ?Enum@CINIPropSetStg@@UAGJPAPAUIEnumSTATPROPSETSTG@@@Z @ 0x69BAAE30 (-Enum@CINIPropSetStg@@UAGJPAPAUIEnumSTATPROPSETSTG@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 */

int __userpurge CINIPropSetStg::_EnumRegEntries@<eax>(int a1@<ecx>, unsigned int a2@<ebx>, HDPA *a3)
{
  int v3; // eax
  int appended; // edi
  DWORD v5; // ebx
  HLOCAL v6; // esi
  int v7; // ecx
  HKEY v9; // [esp-24h] [ebp-90h]
  DWORD i; // [esp-20h] [ebp-8Ch]
  unsigned int v11; // [esp-4h] [ebp-70h]
  void **v12; // [esp+0h] [ebp-6Ch]
  HLOCAL hMem; // [esp+10h] [ebp-5Ch] BYREF
  DWORD cchName; // [esp+14h] [ebp-58h] BYREF
  WCHAR Name[40]; // [esp+18h] [ebp-54h] BYREF

  v3 = a1;
  appended = 0;
  if ( *(_DWORD *)(a1 + 24) )
  {
    v11 = a2;
    v5 = 0;
    for ( i = 0; ; i = v5 )
    {
      v9 = *(HKEY *)(v3 + 24);
      cchName = 39;
      if ( RegEnumKeyExW(v9, i, Name, &cchName, 0, 0, 0, 0) )
        break;
      ++v5;
      appended = -2147287032;
      if ( CTLocalAllocPolicy::Alloc(64, (void *)0x14, &hMem, v11, v12) >= 0 )
      {
        v6 = hMem;
        if ( GUIDFromStringW(Name, hMem) )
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
      v3 = a1;
    }
  }
  return appended;
}
