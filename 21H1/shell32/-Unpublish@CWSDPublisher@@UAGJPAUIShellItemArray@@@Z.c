/*
 * XREFs of ?Unpublish@CWSDPublisher@@UAGJPAUIShellItemArray@@@Z @ 0x69B8D760
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ?_EnterExclusive@CWSDPublisher@@AAEJXZ @ 0x69B8E246 (-_EnterExclusive@CWSDPublisher@@AAEJXZ.c)
 *     ?_UnpublishFromHomegroup@CWSDPublisher@@AAEJPAUIObjectArray@@IPAUIShellItemArray@@K@Z @ 0x69B90867 (-_UnpublishFromHomegroup@CWSDPublisher@@AAEJPAUIObjectArray@@IPAUIShellItemArray@@K@Z.c)
 */

HRESULT __stdcall CWSDPublisher::Unpublish(HANDLE *this, struct IShellItemArray *a2)
{
  HRESULT v2; // edi
  unsigned int v3; // ebx
  unsigned int v4; // eax
  int v5; // eax
  struct IObjectArray *v7; // [esp+20h] [ebp-14h] BYREF
  LPVOID ppv; // [esp+24h] [ebp-10h] BYREF
  unsigned int v9; // [esp+28h] [ebp-Ch] BYREF
  unsigned int v10; // [esp+2Ch] [ebp-8h] BYREF

  v2 = CWSDPublisher::_EnterExclusive((CWSDPublisher *)this);
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      WPP_SF_d(
        94,
        (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        v2);
  }
  else
  {
    v3 = 0;
    v2 = CoCreateInstance(&CLSID_HomeGroupCollection, 0, 1u, &_GUID_c042fb2f_bc74_4636_95b1_2bbe308f7391, &ppv);
    if ( v2 < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
        WPP_SF_d(
          93,
          (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 24),
          *((_DWORD *)WPP_GLOBAL_Control + 25),
          v2);
    }
    else
    {
      v2 = (*(int (__thiscall **)(_DWORD, LPVOID, struct IObjectArray **))(*(_DWORD *)ppv + 32))(
             *(_DWORD *)(*(_DWORD *)ppv + 32),
             ppv,
             &v7);
      if ( v2 < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
          WPP_SF_d(
            92,
            (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 24),
            *((_DWORD *)WPP_GLOBAL_Control + 25),
            v2);
      }
      else
      {
        v2 = -2147467259;
        if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, UINT *), struct IObjectArray *, unsigned int *))v7->lpVtbl->GetCount)(
               v7->lpVtbl->GetCount,
               v7,
               &v9) >= 0 )
        {
          if ( v9 )
          {
            v2 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD *), struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(
                   a2->lpVtbl->GetCount,
                   a2,
                   &v10);
            if ( v2 >= 0 )
            {
              v4 = v10;
              if ( v10 )
              {
                v2 = -2147467259;
                if ( v9 )
                {
                  while ( 1 )
                  {
                    v5 = CWSDPublisher::_UnpublishFromHomegroup((CWSDPublisher *)this, v7, v3, a2, v4);
                    if ( v5 >= 0 )
                      v2 = v5;
                    if ( ++v3 >= v9 )
                      break;
                    v4 = v10;
                  }
                }
              }
            }
          }
        }
        ((void (__thiscall *)(ULONG (__stdcall *)(IObjectArray *), struct IObjectArray *))v7->lpVtbl->Release)(
          v7->lpVtbl->Release,
          v7);
      }
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    if ( !ReleaseMutex(this[276]) )
      GetLastError();
  }
  return v2;
}
