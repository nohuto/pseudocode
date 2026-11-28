/*
 * XREFs of ?_EnsureMCComplete@CMVPEditControl@@AAEJXZ @ 0x69B3B458
 * Callers:
 *     ?_OnMCComplete@CMVPEditControl@@AAEJXZ @ 0x69B3D27A (-_OnMCComplete@CMVPEditControl@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetEnumFactory@CMVPEditControl@@AAEJPAPAUIClassFactory@@@Z @ 0x69B3BC18 (-_GetEnumFactory@CMVPEditControl@@AAEJPAPAUIClassFactory@@@Z.c)
 *     ?CMultiComplete_Create@@YGJPAUHWND__@@PAUIClassFactory@@PAUIMultiCompleteCallback@@ABU_GUID@@PAPAX@Z @ 0x69C3D142 (-CMultiComplete_Create@@YGJPAUHWND__@@PAUIClassFactory@@PAUIMultiCompleteCallback@@ABU_GUID@@PAP.c)
 */

int __thiscall CMVPEditControl::_EnsureMCComplete(CMVPEditControl *this)
{
  int EnumFactory; // edi
  void **v3; // ebx
  struct IClassFactory *v4; // ecx
  const struct _GUID *v6; // [esp+0h] [ebp-18h]
  void **v7; // [esp+4h] [ebp-14h]
  struct IClassFactory *v8; // [esp+Ch] [ebp-Ch] BYREF
  LPVOID pv; // [esp+10h] [ebp-8h] BYREF

  EnumFactory = 0;
  v3 = (void **)((char *)this + 272);
  if ( !*((_DWORD *)this + 68) )
  {
    if ( *((_DWORD *)this + 54) )
    {
      EnumFactory = CMVPEditControl::_GetEnumFactory(this, &v8);
      if ( EnumFactory >= 0 )
      {
        EnumFactory = CMultiComplete_Create(this != 0 ? (HWND)this + 51 : 0, v4, v3, v6, v7);
        if ( EnumFactory >= 0
          && (*(int (__thiscall **)(_DWORD, _DWORD, LPVOID *))(**((_DWORD **)this + 11) + 24))(
               *(_DWORD *)(**((_DWORD **)this + 11) + 24),
               *((_DWORD *)this + 11),
               &pv) >= 0 )
        {
          (*(void (__thiscall **)(_DWORD, void *, LPVOID))(*(_DWORD *)*v3 + 36))(
            *(_DWORD *)(*(_DWORD *)*v3 + 36),
            *v3,
            pv);
          CoTaskMemFree(pv);
        }
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IClassFactory *))v8->Release)(
          v8->Release,
          v8);
      }
    }
    else
    {
      return -2147418113;
    }
  }
  return EnumFactory;
}
