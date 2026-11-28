/*
 * XREFs of ?get_accRole@CAccessible@@UAGJUtagVARIANT@@PAU2@@Z @ 0x69CDE950
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CAccessible::get_accRole(CAccessible *this, struct tagVARIANT a2, struct tagVARIANT *a3)
{
  LONG v3; // eax
  int v5; // ecx
  _BYTE v6[4]; // [esp+Ch] [ebp-14h] BYREF
  _BYTE v7[4]; // [esp+10h] [ebp-10h] BYREF
  unsigned int v8; // [esp+14h] [ebp-Ch] BYREF
  int v9; // [esp+18h] [ebp-8h] BYREF

  a3->vt = 3;
  switch ( (*((_DWORD *)this + 18) >> 1) & 7 )
  {
    case 1:
      v5 = *((_DWORD *)this + 5);
      if ( v5 )
        return (*(int (__thiscall **)(_DWORD, int, _DWORD, ULONG, LONG, LONG, struct tagVARIANT *))(*(_DWORD *)v5 + 52))(
                 *(_DWORD *)(*(_DWORD *)v5 + 52),
                 v5,
                 *(_DWORD *)&a2.vt,
                 a2.decVal.Hi32,
                 a2.lVal,
                 a2.cyVal.Hi,
                 a3);
      break;
    case 2:
      if ( (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *, _BYTE *, _BYTE *, int *))(**((_DWORD **)this + 11) + 28))(
             *(_DWORD *)(**((_DWORD **)this + 11) + 28),
             *((_DWORD *)this + 11),
             &v8,
             v6,
             v7,
             &v9) >= 0
        && v9 )
      {
        v3 = 22;
      }
      else
      {
        v3 = v8 != 0 ? 11 : 2;
      }
      a3->lVal = v3;
      return 0;
    case 4:
      a3->lVal = 12;
      return 0;
  }
  return -2147352573;
}
