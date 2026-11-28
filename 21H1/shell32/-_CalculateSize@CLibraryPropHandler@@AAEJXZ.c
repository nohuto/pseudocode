/*
 * XREFs of ?_CalculateSize@CLibraryPropHandler@@AAEJXZ @ 0x69CA044F
 * Callers:
 *     ?_OnApply@CLibraryPropHandler@@AAEJXZ @ 0x69CA1A6C (-_OnApply@CLibraryPropHandler@@AAEJXZ.c)
 *     ?_OnInit@CLibraryPropHandler@@AAEJXZ @ 0x69CA1D89 (-_OnInit@CLibraryPropHandler@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?WalkComplete@CLibraryPropHandler@@UAGJJ@Z @ 0x69CA0310 (-WalkComplete@CLibraryPropHandler@@UAGJJ@Z.c)
 */

HRESULT __thiscall CLibraryPropHandler::_CalculateSize(CLibraryPropHandler *this)
{
  unsigned int v1; // ebx
  HRESULT v3; // edi
  int v4; // ecx
  void *ppv; // [esp+10h] [ebp-18h] BYREF
  void *v8; // [esp+14h] [ebp-14h] BYREF
  void *v9; // [esp+18h] [ebp-10h] BYREF
  void *v10; // [esp+1Ch] [ebp-Ch] BYREF
  unsigned int v11; // [esp+20h] [ebp-8h] BYREF

  v1 = 0;
  v3 = SHCoCreateInstance(0, &CLSID_NamespaceWalker, 0, &_GUID_57ced8a7_3f4a_432c_9350_30f24483f74f, &ppv);
  if ( v3 >= 0 )
  {
    v4 = *((_DWORD *)this + 76);
    *((_DWORD *)this + 90) = 0;
    *((_DWORD *)this + 91) = 0;
    v3 = (*(int (__thiscall **)(_DWORD, int, int, GUID *, void **))(*(_DWORD *)v4 + 28))(
           *(_DWORD *)(*(_DWORD *)v4 + 28),
           v4,
           3,
           &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
           &v9);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v9 + 12))(
             *(_DWORD *)(*(_DWORD *)v9 + 12),
             v9,
             &v11);
      if ( v3 >= 0 )
      {
        if ( v11 )
        {
          v3 = SHCoCreateInstance(
                 0,
                 &CLSID_ShellItemArrayAsCollection,
                 0,
                 &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                 &v10);
          if ( v3 >= 0 )
          {
            do
            {
              if ( v1 >= v11 )
                break;
              v3 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, void **))(*(_DWORD *)v9 + 16))(
                     *(_DWORD *)(*(_DWORD *)v9 + 16),
                     v9,
                     v1,
                     &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &v8);
              if ( v3 >= 0 )
              {
                (*(void (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v10 + 20))(
                  *(_DWORD *)(*(_DWORD *)v10 + 20),
                  v10,
                  v8);
                (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
              }
              ++v1;
            }
            while ( v3 >= 0 );
            if ( v3 >= 0 )
              v3 = (*(int (__thiscall **)(_DWORD, void *, void *, int, int, char *))(*(_DWORD *)ppv + 12))(
                     *(_DWORD *)(*(_DWORD *)ppv + 12),
                     ppv,
                     v10,
                     12812,
                     260,
                     this != 0 ? (char *)this + 352 : 0);
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
          }
        }
        else
        {
          v3 = CLibraryPropHandler::WalkComplete((CLibraryPropHandler *)((char *)this + 352), 0);
        }
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v3;
}
