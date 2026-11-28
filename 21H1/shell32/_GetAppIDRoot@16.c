/*
 * XREFs of _GetAppIDRoot@16 @ 0x698C08E0
 * Callers:
 *     _SHELL32_GetAppIDRoot@16 @ 0x69AD47C0 (_SHELL32_GetAppIDRoot@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall GetAppIDRoot(_DWORD **a1, int a2, _DWORD *a3, _DWORD *a4)
{
  int v4; // edi
  _WORD *v6; // ebx
  void *v7; // [esp+14h] [ebp-10h] BYREF
  void *v8; // [esp+18h] [ebp-Ch] BYREF
  int v9; // [esp+1Ch] [ebp-8h] BYREF

  *a3 = 0;
  v7 = a4;
  *a4 = 0;
  a4[1] = 0;
  a4[2] = 0;
  a4[3] = 0;
  v4 = ((int (__thiscall *)(_DWORD, _DWORD **, int, int *))(*a1)[6])((*a1)[6], a1, 1350565896, &v9);
  if ( v4 >= 0 )
  {
    if ( v9 )
    {
      return -2147467259;
    }
    else
    {
      v4 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a1)(
             **a1,
             a1,
             &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             &v8);
      if ( v4 >= 0 )
      {
        v6 = v7;
        while ( (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, _WORD *))(*(_DWORD *)v8 + 52))(
                  *(_DWORD *)(*(_DWORD *)v8 + 52),
                  v8,
                  &PKEY_AppUserModel_ID,
                  v6) < 0
             || !*v6 )
        {
          v4 = (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v8 + 16))(
                 *(_DWORD *)(*(_DWORD *)v8 + 16),
                 v8,
                 &v7);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
          if ( v4 >= 0 )
          {
            v4 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v7)(
                   **(_DWORD **)v7,
                   v7,
                   &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                   &v8);
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
            if ( v4 >= 0 )
              continue;
          }
          return v4;
        }
        v4 = (**(int (__thiscall ***)(_DWORD, void *, int, _DWORD *))v8)(**(_DWORD **)v8, v8, a2, a3);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
      }
    }
  }
  return v4;
}
