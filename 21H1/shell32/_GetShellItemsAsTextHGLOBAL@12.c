/*
 * XREFs of _GetShellItemsAsTextHGLOBAL@12 @ 0x69A64DFE
 * Callers:
 *     ?_PasteItemsIfNoText@CAutoComplete@@IAEXXZ @ 0x69BA22E0 (-_PasteItemsIfNoText@CAutoComplete@@IAEXXZ.c)
 *     ?_Invoke@CCopyAsPathMenu@@AAEJPAUIDataObject@@@Z @ 0x69C749CD (-_Invoke@CCopyAsPathMenu@@AAEJPAUIDataObject@@@Z.c)
 *     ?_OnInvokeCommand@COpenSearchContextMenu@@MAEJIPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69C9C8B0 (-_OnInvokeCommand@COpenSearchContextMenu@@MAEJIPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_AllocStringWorker@VCTGlobalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x69A5C2A6 (--$_AllocStringWorker@VCTGlobalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Append@ShStrW@@QAEJPBGK@Z @ 0x69CB2E2F (-Append@ShStrW@@QAEJPBGK@Z.c)
 *     ?Reset@ShStrW@@QAEXXZ @ 0x69CB2EE4 (-Reset@ShStrW@@QAEXXZ.c)
 */

int __fastcall GetShellItemsAsTextHGLOBAL(IDataObject *a1, char *a2, _DWORD *a3)
{
  char v3; // bl
  int v4; // edi
  int v5; // eax
  STRSAFE_LPWSTR *v6; // ebx
  int (__thiscall *v7)(_DWORD, void *, int, LPVOID *); // esi
  int v8; // eax
  unsigned int v9; // kr00_4
  char *v11; // [esp+14h] [ebp-B0h] BYREF
  void *v12; // [esp+18h] [ebp-ACh] BYREF
  void *v13; // [esp+1Ch] [ebp-A8h] BYREF
  LPVOID pv; // [esp+20h] [ebp-A4h] BYREF
  _WORD v15[66]; // [esp+24h] [ebp-A0h] BYREF
  unsigned __int16 *v16; // [esp+A8h] [ebp-1Ch]
  int v17; // [esp+ACh] [ebp-18h]
  unsigned int v18[4]; // [esp+B0h] [ebp-14h] BYREF
  int v19; // [esp+C0h] [ebp-4h]

  v3 = (char)a2;
  v11 = a2;
  *a3 = 0;
  v4 = STORAGE_SHCreateShellItemArrayFromDataObject(a1, &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v12);
  if ( v4 >= 0 )
  {
    v15[0] = 0;
    v16 = v15;
    v18[0] = 0;
    v17 = 65;
    v5 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v12 + 28))(
           *(_DWORD *)(*(_DWORD *)v12 + 28),
           v12,
           v18);
    v4 = v5;
    if ( (v3 & 1) != 0 )
      v18[0] = v18[0] != 0;
    v6 = 0;
    if ( v5 >= 0 )
    {
      do
      {
        if ( (unsigned int)v6 >= v18[0] )
          break;
        v4 = (*(int (__thiscall **)(_DWORD, void *, STRSAFE_LPWSTR *, void **))(*(_DWORD *)v12 + 32))(
               *(_DWORD *)(*(_DWORD *)v12 + 32),
               v12,
               v6,
               &v13);
        if ( v4 >= 0 )
        {
          v7 = *(int (__thiscall **)(_DWORD, void *, int, LPVOID *))(*(_DWORD *)v13 + 20);
          if ( ((unsigned __int8)v11 & 8) != 0 )
            v8 = v7(v7, v13, -2147057664, &pv);
          else
            v8 = v7(v7, v13, -2147319808, &pv);
          v4 = v8;
          if ( v8 >= 0 )
          {
            if ( v6 )
              ShStrW::Append((ShStrW *)v15, L"\r\n", 0xFFFFFFFF);
            if ( ((unsigned __int8)v11 & 2) == 0 )
              ShStrW::Append((ShStrW *)v15, L"\"", 0xFFFFFFFF);
            ShStrW::Append((ShStrW *)v15, (const unsigned __int16 *)pv, 0xFFFFFFFF);
            if ( ((unsigned __int8)v11 & 2) == 0 )
              ShStrW::Append((ShStrW *)v15, L"\"", 0xFFFFFFFF);
            CoTaskMemFree(pv);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
        }
        v6 = (STRSAFE_LPWSTR *)((char *)v6 + 1);
      }
      while ( v4 >= 0 );
      if ( v4 >= 0 )
      {
        v9 = wcslen(v16);
        v4 = _AllocStringWorker<CTGlobalAllocPolicy>(v6, v16, v9, v9, &v11);
        if ( v4 >= 0 )
          *a3 = v11;
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
    v19 = 0;
    ShStrW::Reset((ShStrW *)v15);
    v19 = -1;
  }
  return v4;
}
