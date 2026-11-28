/*
 * XREFs of ?get_accState@CAccessible@@UAGJUtagVARIANT@@PAU2@@Z @ 0x69CDEA70
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CAccessible::get_accState(CAccessible *this, struct tagVARIANT a2, struct tagVARIANT *a3)
{
  unsigned __int8 v3; // bl
  int v4; // eax
  int v5; // eax
  int v6; // ebx
  struct tagVARIANT *v7; // eax
  LONG v8; // edi
  int v10; // ecx
  WPARAM v11; // [esp-8h] [ebp-3Ch]
  LPARAM v12; // [esp+0h] [ebp-34h]
  LPARAM v13; // [esp+0h] [ebp-34h]
  char v14; // [esp+Ch] [ebp-28h] BYREF
  unsigned __int8 v15; // [esp+14h] [ebp-20h]
  int v16; // [esp+20h] [ebp-14h] BYREF
  CAccessible *v17; // [esp+24h] [ebp-10h] BYREF
  struct tagVARIANT *v18; // [esp+28h] [ebp-Ch] BYREF
  unsigned int v19; // [esp+2Ch] [ebp-8h] BYREF

  v17 = this;
  v18 = a3;
  switch ( (*((_DWORD *)this + 18) >> 1) & 7 )
  {
    case 1:
      v10 = *((_DWORD *)this + 5);
      if ( v10 )
        return (*(int (__thiscall **)(_DWORD, int, _DWORD, ULONG, LONG, LONG, struct tagVARIANT *))(*(_DWORD *)v10 + 56))(
                 *(_DWORD *)(*(_DWORD *)v10 + 56),
                 v10,
                 *(_DWORD *)&a2.vt,
                 a2.decVal.Hi32,
                 a2.lVal,
                 a2.cyVal.Hi,
                 v18);
      break;
    case 2:
      v8 = 256;
      if ( (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *, struct tagVARIANT **, int *, CAccessible **))(**((_DWORD **)this + 11) + 28))(
             *(_DWORD *)(**((_DWORD **)this + 11) + 28),
             *((_DWORD *)this + 11),
             &v19,
             &v18,
             &v16,
             &v17) >= 0
        && !v17 )
      {
        v8 = 0x100000;
        if ( v18 )
        {
          v8 = 1048580;
        }
        else if ( v19 || v16 )
        {
          v8 = 1081344;
        }
      }
      a3->vt = 3;
      a3->lVal = v8;
      return 0;
    case 4:
      v3 = 0;
      HIDWORD(v11) = &v14;
      LODWORD(v11) = *((_DWORD *)this + 15);
      v4 = *((_DWORD *)this + 13);
      v19 = 0;
      if ( (unsigned int)SendMessageW((HWND)*(_DWORD *)(v4 + 8), 0x417u, v11, v12) != -1 )
      {
        v3 = v15;
        v19 = v15;
      }
      v5 = SendMessageW((HWND)*(_DWORD *)(*((_DWORD *)this + 13) + 8), 0x447u, 0LL, v13);
      v6 = (v3 & 4) != 0 ? 0x100000 : 1;
      if ( (v19 & 6) != 0 )
        v6 |= 0x200004u;
      if ( v5 != -1 && v5 == *((_DWORD *)this + 15) )
        v6 |= 0x80u;
      if ( ((*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 13) + 60))(
              *((_DWORD *)this + 13),
              *((_DWORD *)v17 + 17)) & 8) != 0 )
        v6 |= 0x40000000u;
      v7 = v18;
      v18->vt = 3;
      v7->lVal = v6;
      return 0;
  }
  return -2147352573;
}
