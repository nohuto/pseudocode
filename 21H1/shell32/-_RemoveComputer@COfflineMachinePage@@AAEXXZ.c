/*
 * XREFs of ?_RemoveComputer@COfflineMachinePage@@AAEXXZ @ 0x69BFB514
 * Callers:
 *     ?OnEvent@COfflineMachinePage@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BFB050 (-OnEvent@COfflineMachinePage@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryCurrentItem@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698E655C (-IUnknown_QueryCurrentItem@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_EnableRemoveComputer@COfflineMachinePage@@AAEX_N@Z @ 0x69BFB386 (-_EnableRemoveComputer@COfflineMachinePage@@AAEX_N@Z.c)
 */

void __usercall COfflineMachinePage::_RemoveComputer(COfflineMachinePage *this@<ecx>, int a2@<esi>)
{
  bool v3; // cl
  UINT_PTR v4; // [esp-Ch] [ebp-1Ch]
  const struct _GUID *v5; // [esp+0h] [ebp-10h]
  void (__cdecl *v6)(HWND, UINT, UINT_PTR, DWORD); // [esp+0h] [ebp-10h]
  struct IUnknown v7; // [esp+4h] [ebp-Ch] BYREF
  LPVOID pv; // [esp+8h] [ebp-8h] BYREF

  if ( IUnknown_QueryCurrentItem(*((IUnknown **)this + 35), &v7, v5, (void **)&v7.QueryInterface) >= 0 )
  {
    if ( (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, int, LPVOID *, int))v7.QueryInterface + 5))(
           *((_DWORD *)v7.QueryInterface + 5),
           v7.__vftable,
           -2147385343,
           &pv,
           a2) >= 0 )
    {
      if ( SHQueueUserWorkItem(COfflineMachinePage::_s_RemoveComputer, pv, 0, 0, 0, 0, 16) )
      {
        pv = 0;
        COfflineMachinePage::_EnableRemoveComputer(this, v3);
        HIDWORD(v4) = 1000 * *((_DWORD *)this + 44);
        LODWORD(v4) = 2;
        SetTimer(*((HWND *)this + 43), v4, 0, v6);
      }
      CoTaskMemFree(pv);
    }
    (*((void (__thiscall **)(_DWORD, IUnknown_vtbl *))v7.QueryInterface + 2))(
      *((_DWORD *)v7.QueryInterface + 2),
      v7.__vftable);
  }
}
