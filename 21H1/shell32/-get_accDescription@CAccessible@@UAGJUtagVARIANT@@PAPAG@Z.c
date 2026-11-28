/*
 * XREFs of ?get_accDescription@CAccessible@@UAGJUtagVARIANT@@PAPAG@Z @ 0x69CDE050
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetAccName@CAccessible@@AAEJPAPAG@Z @ 0x69CDCEDF (-_GetAccName@CAccessible@@AAEJPAPAG@Z.c)
 *     ?get_accName@CAccessible@@UAGJUtagVARIANT@@PAPAG@Z @ 0x69CDE510 (-get_accName@CAccessible@@UAGJUtagVARIANT@@PAPAG@Z.c)
 */

int __userpurge CAccessible::get_accDescription@<eax>(
        int a1@<ebx>,
        CAccessible *this,
        struct tagVARIANT a3,
        unsigned __int16 **a4)
{
  unsigned __int16 *v5; // eax
  int v6; // ecx
  WCHAR Buffer[102]; // [esp+10h] [ebp-D0h] BYREF
  int savedregs; // [esp+E0h] [ebp+0h] BYREF

  *a4 = 0;
  switch ( (*((_DWORD *)this + 18) >> 1) & 7 )
  {
    case 1:
      v6 = *((_DWORD *)this + 5);
      if ( v6 )
        return (*(int (__thiscall **)(_DWORD, int, _DWORD, ULONG, LONG, LONG, unsigned __int16 **))(*(_DWORD *)v6 + 48))(
                 *(_DWORD *)(*(_DWORD *)v6 + 48),
                 v6,
                 *(_DWORD *)&a3.vt,
                 a3.decVal.Hi32,
                 a3.lVal,
                 a3.cyVal.Hi,
                 a4);
      break;
    case 2:
      if ( CAccessible::_GetAccName(this, a1, (int)&savedregs, a4) < 0 )
      {
        LoadStringW(g_hinst, 0x3236u, Buffer, 100);
        v5 = SysAllocString(Buffer);
        *a4 = v5;
        if ( !v5 )
          return -2147024882;
      }
      break;
    case 4:
      return CAccessible::get_accName(this, a3, a4);
  }
  return -2147352573;
}
