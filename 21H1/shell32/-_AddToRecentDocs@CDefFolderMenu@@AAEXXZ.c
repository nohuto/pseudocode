/*
 * XREFs of ?_AddToRecentDocs@CDefFolderMenu@@AAEXXZ @ 0x698F7C5F
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69905BA0 (-InvokeCommand@CDefFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CDefFolderMenu::_AddToRecentDocs(CDefFolderMenu *this)
{
  int v2; // ebx
  unsigned int v3; // edx
  unsigned int v4; // eax
  int v5; // ecx
  unsigned int v6; // edi
  unsigned int v7; // eax
  int v8; // [esp+10h] [ebp-28h] BYREF
  unsigned int v9; // [esp+14h] [ebp-24h] BYREF
  void *v10; // [esp+18h] [ebp-20h] BYREF
  void *v11; // [esp+1Ch] [ebp-1Ch] BYREF
  int v12; // [esp+20h] [ebp-18h] BYREF
  unsigned int v13[4]; // [esp+24h] [ebp-14h] BYREF
  int v14; // [esp+34h] [ebp-4h]

  v2 = 0;
  if ( *((_DWORD *)this + 31) && *((_DWORD *)this + 19) && *((_DWORD *)this + 33) )
  {
    v3 = 0;
    v13[0] = 0;
    do
    {
      v4 = *((_DWORD *)this + 33);
      if ( v4 >= 0x10 )
        v4 = 16;
      if ( v3 >= v4 )
        break;
      v5 = *((_DWORD *)this + 19);
      v12 = 536936448;
      if ( (*(int (__thiscall **)(_DWORD, int, int, unsigned int, int *))(*(_DWORD *)v5 + 36))(
             *(_DWORD *)(*(_DWORD *)v5 + 36),
             v5,
             1,
             *((_DWORD *)this + 32) + 4 * v3,
             &v12) >= 0
        && (v12 & 0x20010000) == 0 )
      {
        STORAGE_SHAddToRecentDocs(1, *((_DWORD *)this + 31));
        v2 = 1;
      }
      v3 = ++v13[0];
    }
    while ( !v2 );
  }
  else if ( *((_DWORD *)this + 16) )
  {
    v10 = 0;
    v14 = 0;
    if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(
                *((_DWORD *)this + 16),
                &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                &v10) >= 0
      && (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v10 + 28))(
           *(_DWORD *)(*(_DWORD *)v10 + 28),
           v10,
           &v9) >= 0 )
    {
      v12 = 0;
      v6 = 0;
      do
      {
        v7 = v9;
        if ( v9 >= 0x10 )
          v7 = 16;
        if ( v6 >= v7 )
          break;
        v11 = 0;
        LOBYTE(v14) = 1;
        if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int, void **))(*(_DWORD *)v10 + 32))(
               *(_DWORD *)(*(_DWORD *)v10 + 32),
               v10,
               v6,
               &v11) >= 0
          && (*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)v11 + 24))(
               *(_DWORD *)(*(_DWORD *)v11 + 24),
               v11,
               536936448,
               &v8) >= 0
          && (v8 & 0x20010000) == 0 )
        {
          v13[0] = 0;
          LOBYTE(v14) = 2;
          if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v11 + 16))(
                 *(_DWORD *)(*(_DWORD *)v11 + 16),
                 v11,
                 v13) >= 0 )
          {
            STORAGE_SHAddToRecentDocs(8, v13[0]);
            v12 = 1;
          }
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v13);
        }
        LOBYTE(v14) = 0;
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v11);
        ++v6;
      }
      while ( !v12 );
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v10);
  }
}
