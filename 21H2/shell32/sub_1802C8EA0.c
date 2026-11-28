/*
 * XREFs of sub_1802C8EA0 @ 0x1802C8EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802C8EA0(_QWORD *a1, _DWORD *a2, _DWORD *a3)
{
  __int64 result; // rax
  __int64 v6; // r11
  int *v7; // rdx
  int v8; // r8d
  int *v9; // rdx
  int v10; // ecx

  result = 0LL;
  *a2 = 0;
  *a3 = 0;
  v6 = a1[21];
  if ( v6 )
    return (*(__int64 (__fastcall **)(_QWORD, _DWORD *, _DWORD *, _DWORD *))(*(_QWORD *)v6 + 176LL))(a1[21], a2, a3, a3);
  v7 = (int *)a1[9];
  if ( v7 )
    v8 = *v7;
  else
    v8 = 0;
  *a2 = v8;
  v9 = (int *)a1[18];
  if ( v9 )
    v10 = *v9;
  else
    v10 = 0;
  *a3 = v10;
  return result;
}
