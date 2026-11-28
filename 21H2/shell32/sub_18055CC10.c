/*
 * XREFs of sub_18055CC10 @ 0x18055CC10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004DAF0 @ 0x18004DAF0 (sub_18004DAF0.c)
 *     sub_18004E270 @ 0x18004E270 (sub_18004E270.c)
 *     sub_18004F600 @ 0x18004F600 (sub_18004F600.c)
 *     sub_18005D640 @ 0x18005D640 (sub_18005D640.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18055C854 @ 0x18055C854 (sub_18055C854.c)
 *     sub_18055E320 @ 0x18055E320 (sub_18055E320.c)
 *     sub_18055EAD0 @ 0x18055EAD0 (sub_18055EAD0.c)
 *     sub_18055EB4C @ 0x18055EB4C (sub_18055EB4C.c)
 *     sub_18055ED78 @ 0x18055ED78 (sub_18055ED78.c)
 */

LRESULT __fastcall sub_18055CC10(int a1, WPARAM a2, _QWORD *a3)
{
  BOOL v6; // ebp
  LPVOID v7; // rdi
  int v8; // eax
  unsigned int v9; // ecx
  __int64 v10; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  unsigned int v15; // r9d
  __int64 v16; // rax
  __int64 v17; // rcx
  _DWORD *v18; // rsi
  __int64 v19; // rax
  __int64 v20; // rsi
  __int64 v21; // rsi
  __int64 v22; // rax
  _DWORD *v23; // r14
  __int16 v24; // [rsp+30h] [rbp-58h] BYREF
  __int64 v25; // [rsp+38h] [rbp-50h]

  v6 = a2 == 1;
  v7 = sub_18004E270();
  v8 = *((_DWORD *)v7 + 130);
  if ( (v8 & 0x10) == 0 )
    return CallNextHookEx(*(HHOOK *)v7, a1, a2, (LPARAM)a3);
  v9 = *((_DWORD *)a3 + 2);
  if ( v9 == 262 )
  {
    if ( (v8 & 8) == 0 )
      return CallNextHookEx(*(HHOOK *)v7, a1, a2, (LPARAM)a3);
    v10 = *((_QWORD *)v7 + 67);
    if ( !v10 )
      return CallNextHookEx(*(HHOOK *)v7, a1, a2, (LPARAM)a3);
    goto LABEL_32;
  }
  if ( (v8 & 2) == 0 || a1 || !v9 )
    return CallNextHookEx(*(HHOOK *)v7, a1, a2, (LPARAM)a3);
  if ( v9 != 16 && (v9 <= 0xFF || v9 > 0x102 && v9 != 260) )
  {
    if ( a2 == 1 && v9 - 512 <= 0xE )
    {
      v12 = sub_18055ED78(v7, a3, v6);
LABEL_33:
      v21 = v12;
      goto LABEL_36;
    }
    if ( v9 != Msg )
    {
      if ( v9 == dword_1807027D8 )
      {
        v14 = sub_18055EB4C(v7, *a3);
        if ( v14 )
        {
          v15 = *((_DWORD *)a3 + 4);
          v24 = 0x4000;
          v25 = *a3;
          sub_18004DAF0(v14 + 40, (HWND)&stru_18061A678, 0x18u, v15, (__int64)&v24, 0LL);
        }
      }
      return CallNextHookEx(*(HHOOK *)v7, a1, a2, (LPARAM)a3);
    }
    v13 = sub_18055EB4C(v7, *a3);
    if ( v13 )
    {
      v10 = v13;
LABEL_32:
      v12 = sub_18055C854(v10, (__int64)a3, v6);
      goto LABEL_33;
    }
    return CallNextHookEx(*(HHOOK *)v7, a1, a2, (LPARAM)a3);
  }
  if ( a3[2] == 121LL && GetKeyState(16) < 0 && !sub_18055EB4C(v7, *a3) )
  {
    v16 = sub_18004F600((__int64)v7);
    v18 = (_DWORD *)v16;
    if ( v16 )
    {
      if ( !*(_QWORD *)(v16 + 208) )
        sub_18055E320(v17, *a3, v6);
      sub_18005D640(v18);
    }
  }
  v19 = sub_18055EAD0(v7);
  v20 = v19;
  if ( v19 && !(unsigned int)IUnknown_Exec(v19 + 104, &stru_18061A678, 25LL, 0LL, 0LL, 0LL) )
  {
    v10 = v20;
    goto LABEL_32;
  }
  v22 = sub_18004F600((__int64)v7);
  v23 = (_DWORD *)v22;
  if ( !v22 )
    return CallNextHookEx(*(HHOOK *)v7, a1, a2, (LPARAM)a3);
  v21 = sub_18055C854(v22, (__int64)a3, v6);
  sub_18005D640(v23);
LABEL_36:
  if ( !v21 )
    return CallNextHookEx(*(HHOOK *)v7, a1, a2, (LPARAM)a3);
  return 0LL;
}
