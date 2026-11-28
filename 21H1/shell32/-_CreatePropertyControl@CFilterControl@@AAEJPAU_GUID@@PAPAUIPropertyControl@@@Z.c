/*
 * XREFs of ?_CreatePropertyControl@CFilterControl@@AAEJPAU_GUID@@PAPAUIPropertyControl@@@Z @ 0x69A53B1A
 * Callers:
 *     ?_InitPropertyControl@CFilterControl@@AAEJXZ @ 0x69A5439A (-_InitPropertyControl@CFilterControl@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CFilterControl::_CreatePropertyControl(
        CFilterControl *this,
        struct _GUID *a2,
        struct IPropertyControl **a3)
{
  HRESULT v3; // ebx
  void *ppv; // [esp+14h] [ebp-1Ch] BYREF
  LPVOID v6; // [esp+18h] [ebp-18h] BYREF
  IID rclsid; // [esp+1Ch] [ebp-14h] BYREF

  *a3 = 0;
  *a2 = GUID_NULL;
  v3 = PSGetPropertyDescription(
         (const PROPERTYKEY *const)((char *)this + 72),
         &_GUID_d1b46fc1_89ed_4e23_a8c5_31cb35cd5001,
         &ppv);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, int, IID *))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           2,
           &rclsid);
    if ( v3 >= 0 )
    {
      v3 = CoCreateInstance(&rclsid, 0, 3u, &_GUID_5e82a4dd_9561_476a_8634_1bebacba4a38, &v6);
      if ( v3 >= 0 )
      {
        v3 = (*(int (__thiscall **)(_DWORD, LPVOID, void *, int))(*(_DWORD *)v6 + 12))(
               *(_DWORD *)(*(_DWORD *)v6 + 12),
               v6,
               ppv,
               2);
        if ( v3 >= 0 )
        {
          v3 = (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, struct IPropertyControl **))v6)(
                 **(_DWORD **)v6,
                 v6,
                 &_GUID_5e82a4dd_9561_476a_8634_1bebacba4a38,
                 a3);
          if ( v3 >= 0 )
            *a2 = rclsid;
        }
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v3;
}
