/*
 * XREFs of ?_CallCBWithFolderTypeFallback@CDefView@@AAEJIIJ@Z @ 0x69A49920
 * Callers:
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?CallCB@CCallback@@QAEJIIJ@Z @ 0x6995FDED (-CallCB@CCallback@@QAEJIIJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetFolderTypeDescription@CDefView@@AAEJPAPAUIFolderTypeDescription@@@Z @ 0x69A4C612 (-_GetFolderTypeDescription@CDefView@@AAEJPAPAUIFolderTypeDescription@@@Z.c)
 */

int __thiscall CDefView::_CallCBWithFolderTypeFallback(
        IUnknown ***this,
        unsigned int a2,
        unsigned int a3,
        struct _GUID *a4)
{
  int v5; // edi
  unsigned int v7; // [esp+0h] [ebp-18h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-14h]
  struct IFolderTypeDescription *v9; // [esp+Ch] [ebp-Ch] BYREF
  LPVOID pv; // [esp+10h] [ebp-8h] BYREF

  v5 = CCallback::CallCB(this + 122, 0x3Fu, 0, a4);
  if ( v5 < 0 && CDefView::_GetFolderTypeDescription((CDefView *)this, &v9) >= 0 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, struct IFolderTypeDescription *, LPVOID *))(*(_DWORD *)v9 + 44))(
           *(_DWORD *)(*(_DWORD *)v9 + 44),
           v9,
           &pv);
    if ( v5 >= 0 )
    {
      v5 = StringCchCopyW(260, (char *)a4[32].Data4, (unsigned __int16 *)pv, v7, v8);
      CoTaskMemFree(pv);
    }
    (*(void (__thiscall **)(_DWORD, struct IFolderTypeDescription *))(*(_DWORD *)v9 + 8))(
      *(_DWORD *)(*(_DWORD *)v9 + 8),
      v9);
  }
  return v5;
}
