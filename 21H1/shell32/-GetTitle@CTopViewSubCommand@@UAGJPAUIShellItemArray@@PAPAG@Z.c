/*
 * XREFs of ?GetTitle@CTopViewSubCommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69AE1CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHGetTopViewDescription@12 @ 0x69A5BFD0 (_SHGetTopViewDescription@12.c)
 */

int __userpurge CTopViewSubCommand::GetTitle@<eax>(
        int a1@<esi>,
        CTopViewSubCommand *this,
        struct IShellItemArray *a3,
        unsigned __int16 **ppwsz)
{
  int v4; // edi
  void *v6; // [esp+8h] [ebp-Ch] BYREF
  LPCWSTR psz; // [esp+Ch] [ebp-8h] BYREF

  *ppwsz = 0;
  v4 = SHGetTopViewDescription((_QWORD *)this + 1, (int)&_GUID_fe812157_522c_46cb_8d53_6efe3dce2c46, (int)&v6);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, LPCWSTR *, int))(*(_DWORD *)v6 + 40))(
           *(_DWORD *)(*(_DWORD *)v6 + 40),
           v6,
           &psz,
           a1);
    if ( v4 >= 0 )
    {
      v4 = SHStrDupW(psz, ppwsz);
      CoTaskMemFree((LPVOID)psz);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v4;
}
