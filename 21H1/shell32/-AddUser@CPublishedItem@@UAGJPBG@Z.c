/*
 * XREFs of ?AddUser@CPublishedItem@@UAGJPBG@Z @ 0x69C4C650
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 *     _CDiscretionaryShareUser_CreateInstance@12 @ 0x69C51B46 (_CDiscretionaryShareUser_CreateInstance@12.c)
 */

int __userpurge CPublishedItem::AddUser@<eax>(int a1@<esi>, CPublishedItem *this, const unsigned __int16 *a3)
{
  int appended; // edi
  int v4; // ecx
  _DWORD v6[4]; // [esp+8h] [ebp-20h] BYREF
  const unsigned __int16 *v7; // [esp+18h] [ebp-10h]
  void *v8; // [esp+1Ch] [ebp-Ch] BYREF
  void *p; // [esp+20h] [ebp-8h] BYREF

  appended = -2147024809;
  v7 = a3;
  if ( *a3 )
  {
    appended = CDiscretionaryShareUser_CreateInstance(*((unsigned __int16 **)this + 6), &p);
    if ( appended >= 0 )
    {
      appended = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, GUID *, void **, int))(*(_DWORD *)p + 12))(
                   *(_DWORD *)(*(_DWORD *)p + 12),
                   p,
                   0,
                   0,
                   &_GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                   &v8,
                   a1);
      if ( appended >= 0 )
      {
        v6[0] = 31;
        v6[1] = 0;
        v6[3] = 0;
        v6[2] = v7;
        appended = (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, _DWORD *))(*(_DWORD *)v8 + 16))(
                     *(_DWORD *)(*(_DWORD *)v8 + 16),
                     v8,
                     L"s",
                     v6);
        if ( appended >= 0 )
        {
          appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr((HDPA *)this + 11, p, v4);
          if ( appended >= 0 )
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)p + 4))(*(_DWORD *)(*(_DWORD *)p + 4), p);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)p + 8))(*(_DWORD *)(*(_DWORD *)p + 8), p);
    }
  }
  return appended;
}
