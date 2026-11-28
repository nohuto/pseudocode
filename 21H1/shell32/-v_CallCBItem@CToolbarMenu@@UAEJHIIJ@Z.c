/*
 * XREFs of ?v_CallCBItem@CToolbarMenu@@UAEJHIIJ@Z @ 0x69CE8730
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CToolbarMenu::v_CallCBItem(CToolbarMenu *this, int a2, unsigned int a3, unsigned int a4, int a5)
{
  _DWORD *v5; // edx
  int v6; // edi
  unsigned int v8[7]; // [esp+4h] [ebp-34h] BYREF
  _DWORD *v9; // [esp+20h] [ebp-18h]
  int v10; // [esp+24h] [ebp-14h]
  int v11; // [esp+28h] [ebp-10h]
  int v12; // [esp+2Ch] [ebp-Ch]
  int v13; // [esp+30h] [ebp-8h]

  v5 = (_DWORD *)*((_DWORD *)this + 5);
  v6 = v5[40];
  if ( !v6 )
    return 1;
  v8[0] = 4;
  v8[1] = 0;
  v8[2] = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v8[4] = a2;
  v8[5] = v5[33];
  v8[6] = v5[34];
  if ( v5 )
    v9 = v5 + 15;
  else
    v9 = 0;
  v13 = v5[46];
  v8[3] = *((_DWORD *)this + 2);
  return (*(int (__thiscall **)(_DWORD, int, unsigned int *, unsigned int, unsigned int, int))(*(_DWORD *)v6 + 12))(
           *(_DWORD *)(*(_DWORD *)v6 + 12),
           v6,
           v8,
           a3,
           a4,
           a5);
}
