/*
 * XREFs of ?get_accDefaultAction@CAccessible@@UAGJUtagVARIANT@@PAPAG@Z @ 0x69CDDF30
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHSysAllocString@@YGJPBGPAPAG@Z @ 0x699672CE (-SHSysAllocString@@YGJPBGPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CAccessible::get_accDefaultAction(CAccessible *this, struct tagVARIANT a2, unsigned __int16 **a3)
{
  char v3; // al
  BSTR *v4; // edx
  int v6; // ecx
  WCHAR Buffer[260]; // [esp+10h] [ebp-20Ch] BYREF

  *a3 = 0;
  switch ( (*((_DWORD *)this + 18) >> 1) & 7 )
  {
    case 1:
      v6 = *((_DWORD *)this + 5);
      if ( v6 )
        return (*(int (__thiscall **)(_DWORD, int, _DWORD, ULONG, LONG, LONG, unsigned __int16 **))(*(_DWORD *)v6 + 80))(
                 *(_DWORD *)(*(_DWORD *)v6 + 80),
                 v6,
                 *(_DWORD *)&a2.vt,
                 a2.decVal.Hi32,
                 a2.lVal,
                 a2.cyVal.Hi,
                 a3);
      break;
    case 2:
      LoadStringW(g_hinst, 0x3233u, Buffer, 260);
      v4 = a3;
      return SHSysAllocString(Buffer, v4);
    case 4:
      if ( (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 11) + 40))(
             *(_DWORD *)(**((_DWORD **)this + 11) + 40),
             *((_DWORD *)this + 11)) )
      {
        v3 = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 13) + 60))(
               *((_DWORD *)this + 13),
               *((_DWORD *)this + 17));
        LoadStringW(g_hinst, 2 * ((v3 & 8) == 0) + 12850, Buffer, 260);
      }
      else
      {
        Buffer[0] = 0;
      }
      v4 = a3;
      return SHSysAllocString(Buffer, v4);
  }
  return -2147352573;
}
