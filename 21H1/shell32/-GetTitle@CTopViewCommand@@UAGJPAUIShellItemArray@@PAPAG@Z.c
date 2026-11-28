/*
 * XREFs of ?GetTitle@CTopViewCommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69AE1C00
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHGetTopViewDescription@12 @ 0x69A5BFD0 (_SHGetTopViewDescription@12.c)
 *     ?_EnsureTopViewInfo@CTopViewCommand@@AAEJXZ @ 0x69AE326D (-_EnsureTopViewInfo@CTopViewCommand@@AAEJXZ.c)
 */

int __stdcall CTopViewCommand::GetTitle(CTopViewCommand *this, struct IShellItemArray *a2, unsigned __int16 **ppwsz)
{
  int v3; // edi
  void *v5; // [esp+Ch] [ebp-Ch] BYREF
  LPCWSTR psz; // [esp+10h] [ebp-8h] BYREF

  *ppwsz = 0;
  v3 = CTopViewCommand::_EnsureTopViewInfo((CTopViewCommand *)((char *)this - 8));
  if ( v3 >= 0 )
  {
    v3 = SHGetTopViewDescription((_QWORD *)this + 1, (int)&_GUID_fe812157_522c_46cb_8d53_6efe3dce2c46, (int)&v5);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, void *, LPCWSTR *))(*(_DWORD *)v5 + 40))(
             *(_DWORD *)(*(_DWORD *)v5 + 40),
             v5,
             &psz);
      if ( v3 >= 0 )
      {
        v3 = SHStrDupW(psz, ppwsz);
        CoTaskMemFree((LPVOID)psz);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
    }
  }
  return v3;
}
