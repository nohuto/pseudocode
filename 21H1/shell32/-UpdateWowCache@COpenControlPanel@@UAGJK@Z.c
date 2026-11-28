/*
 * XREFs of ?UpdateWowCache@COpenControlPanel@@UAGJK@Z @ 0x69AF12F0
 * Callers:
 *     <none>
 * Callees:
 *     ?CPL_EnumObjects@@YGJKPAPAUIShellFolder2@@PAPAUIEnumIDList@@@Z @ 0x698A5505 (-CPL_EnumObjects@@YGJKPAPAUIShellFolder2@@PAPAUIEnumIDList@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsOS_OS_WOW6432@@YGHXZ @ 0x69945E1A (-IsOS_OS_WOW6432@@YGHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall COpenControlPanel::UpdateWowCache(COpenControlPanel *this, unsigned int a2)
{
  HRESULT v2; // edi
  struct IShellFolder2 **v4; // [esp+0h] [ebp-18h]
  void *v5; // [esp+4h] [ebp-14h] BYREF
  LPVOID pv; // [esp+8h] [ebp-10h] BYREF
  void *v7; // [esp+Ch] [ebp-Ch] BYREF
  _BYTE v8[4]; // [esp+10h] [ebp-8h] BYREF

  v2 = -2147467259;
  if ( IsOS_OS_WOW6432() )
  {
    v2 = CPL_EnumObjects(&v5, a2 | *((_DWORD *)this + 5), &v7, v4, (struct IEnumIDList **)v5);
    if ( !v2 )
    {
      while ( !(*(int (__thiscall **)(_DWORD, void *, int, LPVOID *, _BYTE *))(*(_DWORD *)v7 + 12))(
                 *(_DWORD *)(*(_DWORD *)v7 + 12),
                 v7,
                 1,
                 &pv,
                 v8) )
        CoTaskMemFree(pv);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    }
  }
  return v2;
}
