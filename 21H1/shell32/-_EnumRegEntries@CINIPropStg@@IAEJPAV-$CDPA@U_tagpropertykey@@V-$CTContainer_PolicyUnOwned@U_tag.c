/*
 * XREFs of ?_EnumRegEntries@CINIPropStg@@IAEJPAV?$CDPA@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@@Z @ 0x69BABD8C
 * Callers:
 *     ?Enum@CINIPropStg@@UAGJPAPAUIEnumSTATPROPSTG@@@Z @ 0x69BAAF30 (-Enum@CINIPropStg@@UAGJPAPAUIEnumSTATPROPSTG@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 */

int __userpurge CINIPropStg::_EnumRegEntries@<eax>(int a1@<ecx>, unsigned int a2@<edi>, HDPA *a3)
{
  int v3; // eax
  int appended; // esi
  DWORD v5; // edi
  int v6; // eax
  int v7; // ecx
  _DWORD *v8; // ebx
  _DWORD *v9; // esi
  HKEY v11; // [esp-24h] [ebp-64h]
  DWORD i; // [esp-20h] [ebp-60h]
  unsigned int v13; // [esp-4h] [ebp-44h]
  void **v14; // [esp+0h] [ebp-40h]
  HLOCAL hMem; // [esp+14h] [ebp-2Ch] BYREF
  DWORD cchName; // [esp+18h] [ebp-28h] BYREF
  WCHAR pszSrc[16]; // [esp+1Ch] [ebp-24h] BYREF

  v3 = a1;
  appended = 0;
  if ( *(_DWORD *)(a1 + 120) )
  {
    v13 = a2;
    v5 = 0;
    for ( i = 0; ; i = v5 )
    {
      v11 = *(HKEY *)(v3 + 120);
      cchName = 15;
      if ( RegEnumKeyExW(v11, i, pszSrc, &cchName, 0, 0, 0, 0) )
        break;
      ++v5;
      appended = -2147287032;
      if ( CTLocalAllocPolicy::Alloc(64, (void *)0x14, &hMem, v13, v14) >= 0 )
      {
        v6 = StrToIntW(pszSrc);
        v8 = hMem;
        *((_DWORD *)hMem + 4) = v6;
        if ( (unsigned int)(v6 - 2) > 0x7FFFFFFD )
        {
          appended = 0;
        }
        else
        {
          v9 = *(_DWORD **)(a1 + 32);
          *v8 = *v9++;
          v8[1] = *v9++;
          v8[2] = *v9;
          v8[3] = v9[1];
          appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(a3, v8, v7);
          if ( appended >= 0 )
          {
            v8 = 0;
            hMem = 0;
          }
        }
        if ( v8 )
          LocalFree(v8);
      }
      v3 = a1;
    }
  }
  return appended;
}
