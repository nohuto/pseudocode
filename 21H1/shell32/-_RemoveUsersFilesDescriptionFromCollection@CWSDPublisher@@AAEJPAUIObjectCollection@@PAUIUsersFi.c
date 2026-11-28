/*
 * XREFs of ?_RemoveUsersFilesDescriptionFromCollection@CWSDPublisher@@AAEJPAUIObjectCollection@@PAUIUsersFilesDescription@@@Z @ 0x69B905E5
 * Callers:
 *     ?_UpdatePublishedMessage@CWSDPublisher@@AAEJABU_GUID@@PAUIUsersFilesDescription@@PAUIObjectCollection@@@Z @ 0x69B90B16 (-_UpdatePublishedMessage@CWSDPublisher@@AAEJABU_GUID@@PAUIUsersFilesDescription@@PAUIObjectColle.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x6993A73F (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 */

int __thiscall CWSDPublisher::_RemoveUsersFilesDescriptionFromCollection(
        CWSDPublisher *this,
        struct IObjectCollection *a2,
        struct IUsersFilesDescription *a3)
{
  int v3; // edi
  unsigned int v4; // ebx
  char v6; // [esp+10h] [ebp-14h]
  void *v7; // [esp+18h] [ebp-Ch] BYREF
  unsigned int v8; // [esp+1Ch] [ebp-8h] BYREF

  v3 = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, UINT *), struct IObjectCollection *, unsigned int *))a2->lpVtbl->GetCount)(
         a2->lpVtbl->GetCount,
         a2,
         &v8);
  if ( v3 < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      WPP_SF_d(
        70,
        (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        v3);
  }
  else
  {
    v3 = -2147467259;
    v6 = 0;
    v4 = 0;
    do
    {
      if ( v4 >= v8 )
        break;
      if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, UINT, const IID *const, void **), struct IObjectCollection *, unsigned int, GUID *, void **))a2->lpVtbl->GetAt)(
             a2->lpVtbl->GetAt,
             a2,
             v4,
             &_GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
             &v7) >= 0 )
      {
        if ( SHIsSameObject((_DWORD **)v7, (_DWORD **)a3) )
        {
          v6 = 1;
          v3 = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, UINT), struct IObjectCollection *, unsigned int))a2->lpVtbl->RemoveObjectAt)(
                 a2->lpVtbl->RemoveObjectAt,
                 a2,
                 v4);
          if ( v3 < 0
            && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
          {
            WPP_SF_d(
              69,
              (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
              *((_DWORD *)WPP_GLOBAL_Control + 24),
              *((_DWORD *)WPP_GLOBAL_Control + 25),
              v3);
          }
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
      }
      ++v4;
    }
    while ( !v6 );
  }
  return v3;
}
