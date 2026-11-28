/*
 * XREFs of ?_GetPropertyStore@@YGJPAUIShellItem@@PAUIPropertyChangeArray@@PAUITransferAdviseSink@@PAPAUIPropertyStore@@@Z @ 0x69AB6B08
 * Callers:
 *     ?_ApplyPropertyChangesToItem@@YGJPAUIShellItem@@PAUIPropertyChangeArray@@PAUITransferAdviseSink@@PAPAU2@@Z @ 0x69AB650C (-_ApplyPropertyChangesToItem@@YGJPAUIShellItem@@PAUIPropertyChangeArray@@PAUITransferAdviseSink@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetPropertyKeysFromChangeArray@@YGJPAUIPropertyChangeArray@@AAV?$CCoSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@U_tagpropertykey@@@@@@@Z @ 0x69AB5FFD (-GetPropertyKeysFromChangeArray@@YGJPAUIPropertyChangeArray@@AAV-$CCoSimpleArray@U_tagpropertyke.c)
 */

int __userpurge _GetPropertyStore@<eax>(
        int a1@<edx>,
        _DWORD **a2@<ecx>,
        struct IShellItem *a3,
        struct IPropertyChangeArray *a4,
        struct ITransferAdviseSink *a5,
        struct IPropertyStore **a6)
{
  int v6; // ebx
  int v7; // edi
  void *v8; // eax
  void *v9; // ebx
  struct IShellItem *v10; // eax
  bool v11; // sf
  void *v15; // [esp+20h] [ebp-28h] BYREF
  int v16; // [esp+24h] [ebp-24h] BYREF
  LPVOID pv; // [esp+28h] [ebp-20h] BYREF
  int v18; // [esp+2Ch] [ebp-1Ch]
  int v19; // [esp+30h] [ebp-18h]
  int v20; // [esp+34h] [ebp-14h]
  int v21; // [esp+44h] [ebp-4h]

  v6 = a1;
  v7 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a2)(
         **a2,
         a2,
         &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v15);
  if ( v7 >= 0 )
  {
    do
    {
      pv = 0;
      v18 = 0;
      v19 = 0;
      v20 = 0;
      v21 = 0;
      v8 = GetPropertyKeysFromChangeArray(v6, &pv);
      v9 = pv;
      v7 = (int)v8;
      if ( (int)v8 >= 0 )
      {
        v7 = (*(int (__thiscall **)(_DWORD, void *, LPVOID, int, int, GUID *, struct IPropertyChangeArray *))(*(_DWORD *)v15 + 40))(
               *(_DWORD *)(*(_DWORD *)v15 + 40),
               v15,
               pv,
               v18,
               2,
               &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               a4);
        if ( v7 < 0 )
        {
          v10 = a3;
          if ( a3 )
          {
            if ( v7 == -2147287035 )
            {
              v11 = ((int (__thiscall *)(_DWORD, _DWORD **, int, int *))(*a2)[6])((*a2)[6], a2, 0x40000, &v16) < 0;
              v10 = a3;
              if ( !v11 && v16 == 0x40000 )
                v7 = -2144927681;
            }
            v7 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IShellItem *, SICHINTF, int *), struct IShellItem *, _DWORD **, _DWORD, int, _DWORD, _DWORD))v10->lpVtbl->Compare)(
                   v10->lpVtbl->Compare,
                   a3,
                   a2,
                   0,
                   v7,
                   0,
                   0);
          }
        }
      }
      v21 = 1;
      if ( v9 )
      {
        CoTaskMemFree(v9);
        pv = 0;
      }
      v18 = 0;
      v20 = 0;
      v21 = -1;
      v6 = a1;
    }
    while ( v7 == 2555908 );
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
  }
  return v7;
}
