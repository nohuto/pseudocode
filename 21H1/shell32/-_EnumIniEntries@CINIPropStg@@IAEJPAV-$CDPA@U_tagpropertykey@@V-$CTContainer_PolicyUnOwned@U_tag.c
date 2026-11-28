/*
 * XREFs of ?_EnumIniEntries@CINIPropStg@@IAEJPAV?$CDPA@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@@Z @ 0x69BABBB8
 * Callers:
 *     ?Enum@CINIPropStg@@UAGJPAPAUIEnumSTATPROPSTG@@@Z @ 0x69BAAF30 (-Enum@CINIPropStg@@UAGJPAPAUIEnumSTATPROPSTG@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _swscanf_s @ 0x6997CE9D (_swscanf_s.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 */

int __userpurge CINIPropStg::_EnumIniEntries@<eax>(int a1@<ecx>, unsigned int a2@<ebx>, HDPA *a3)
{
  int v3; // edx
  int appended; // esi
  wchar_t *v5; // ebx
  _DWORD *v6; // edi
  int *v7; // esi
  int v8; // ecx
  _DWORD *v9; // esi
  _DWORD *v10; // edi
  unsigned int v12; // [esp-4h] [ebp-20h]
  void **v13; // [esp+0h] [ebp-1Ch]
  HLOCAL hMem; // [esp+10h] [ebp-Ch] BYREF
  wchar_t *Buffer; // [esp+14h] [ebp-8h] BYREF

  v3 = *(_DWORD *)(a1 + 124);
  if ( !v3 )
    return -2147467259;
  appended = (*(int (__thiscall **)(_DWORD, int, int, _DWORD, _DWORD, int, wchar_t **))(*(_DWORD *)v3 + 24))(
               *(_DWORD *)(*(_DWORD *)v3 + 24),
               v3,
               a1 + 36,
               0,
               0,
               1,
               &Buffer);
  if ( appended >= 0 )
  {
    v12 = a2;
    v5 = Buffer;
    if ( *Buffer )
    {
      do
      {
        if ( appended < 0 )
          break;
        appended = -2147287032;
        if ( CTLocalAllocPolicy::Alloc(64, (void *)0x14, &hMem, v12, v13) >= 0 )
        {
          v6 = hMem;
          v7 = (int *)((char *)hMem + 16);
          if ( swscanf_s(v5, L"Prop%d", (char *)hMem + 16) && *v7 >= 2 )
          {
            v9 = *(_DWORD **)(a1 + 32);
            *v6 = *v9++;
            v10 = v6 + 1;
            *v10 = *v9++;
            *++v10 = *v9;
            v10[1] = v9[1];
            v6 = hMem;
            appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(a3, hMem, v8);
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
      v5 = Buffer;
    }
    CoTaskMemFree(v5);
  }
  return appended;
}
