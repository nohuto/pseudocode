/*
 * XREFs of ?_UpdateTravelLog@CTravelEntry@@IAEJPAUIUnknown@@HH@Z @ 0x69B86F03
 * Callers:
 *     ?_InvokeExternal@CTravelEntry@@IAEJPAUIUnknown@@@Z @ 0x69B86A39 (-_InvokeExternal@CTravelEntry@@IAEJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CTravelEntry::_UpdateTravelLog(CTravelEntry *this, struct IUnknown *a2, int a3, int a4)
{
  int v4; // ebx
  void *v6; // [esp+Ch] [ebp-10h] BYREF
  void *v7; // [esp+10h] [ebp-Ch] BYREF
  void *v8; // [esp+14h] [ebp-8h] BYREF

  v4 = -2147467259;
  if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, void **))a2->QueryInterface)(
         a2->QueryInterface,
         a2,
         &_GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
         &v6) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v6 + 16))(*(_DWORD *)(*(_DWORD *)v6 + 16), v6, &v7) >= 0 )
    {
      if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v7)(
             **(_DWORD **)v7,
             v7,
             &_GUID_0a46d8e2_2072_4aed_8509_badb844e51f6,
             &v8) >= 0 )
      {
        v4 = (*(int (__thiscall **)(_DWORD, void *, struct IUnknown *, _DWORD, _DWORD))(*(_DWORD *)v8 + 36))(
               *(_DWORD *)(*(_DWORD *)v8 + 36),
               v8,
               a2,
               0,
               0);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v4;
}
