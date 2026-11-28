/*
 * XREFs of ?_WakeComputer@COfflineMachinePage@@AAEXXZ @ 0x69BFB7FE
 * Callers:
 *     ?OnEvent@COfflineMachinePage@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BFB050 (-OnEvent@COfflineMachinePage@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryCurrentItem@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698E655C (-IUnknown_QueryCurrentItem@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_EnableWakeButton@COfflineMachinePage@@AAEX_N@Z @ 0x69BFB404 (-_EnableWakeButton@COfflineMachinePage@@AAEX_N@Z.c)
 */

void __usercall COfflineMachinePage::_WakeComputer(COfflineMachinePage *this@<ecx>, int a2@<esi>)
{
  UINT_PTR v3; // [esp-Ch] [ebp-1Ch]
  const struct _GUID *v4; // [esp+0h] [ebp-10h]
  void (__cdecl *v5)(HWND, UINT, UINT_PTR, DWORD); // [esp+0h] [ebp-10h]
  struct IUnknown v6; // [esp+4h] [ebp-Ch] BYREF
  LPVOID pv; // [esp+8h] [ebp-8h] BYREF

  if ( IUnknown_QueryCurrentItem(*((IUnknown **)this + 35), &v6, v4, (void **)&v6.QueryInterface) >= 0 )
  {
    if ( (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, int, LPVOID *, int))v6.QueryInterface + 5))(
           *((_DWORD *)v6.QueryInterface + 5),
           v6.__vftable,
           -2147385343,
           &pv,
           a2) >= 0 )
    {
      if ( SHQueueUserWorkItem(COfflineMachinePage::_s_WakeComputer, pv, 0, 0, 0, 0, 16) )
      {
        pv = 0;
        COfflineMachinePage::_EnableWakeButton(this, 0);
        HIDWORD(v3) = 1000 * *((_DWORD *)this + 44);
        LODWORD(v3) = 1;
        SetTimer(*((HWND *)this + 43), v3, 0, v5);
      }
      CoTaskMemFree(pv);
    }
    (*((void (__thiscall **)(_DWORD, IUnknown_vtbl *))v6.QueryInterface + 2))(
      *((_DWORD *)v6.QueryInterface + 2),
      v6.__vftable);
  }
}
