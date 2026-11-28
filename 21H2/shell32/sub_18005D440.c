/*
 * XREFs of sub_18005D440 @ 0x18005D440
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005D4DC @ 0x18005D4DC (sub_18005D4DC.c)
 *     sub_18005EAE0 @ 0x18005EAE0 (sub_18005EAE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18005D440(__int64 a1, HWND a2, int a3, __int64 a4, __int64 a5)
{
  int v9; // ebp
  _DWORD *v10; // rax
  int v11; // edi
  unsigned int i; // ebx
  __int64 v14; // rcx
  HWND hWnd; // [rsp+20h] [rbp-68h] BYREF
  LPARAM lParam; // [rsp+28h] [rbp-60h] BYREF
  int v17; // [rsp+30h] [rbp-58h]
  int v18; // [rsp+34h] [rbp-54h]
  __int64 v19; // [rsp+38h] [rbp-50h]
  __int64 v20; // [rsp+40h] [rbp-48h]
  __int128 v21; // [rsp+48h] [rbp-40h]

  v9 = sub_18005D4DC(&hWnd);
  if ( v9 >= 0 )
  {
    v18 = 0;
    v10 = *(_DWORD **)(a1 + 16);
    lParam = (LPARAM)a2;
    v17 = a3;
    v19 = a4;
    v20 = a5;
    v21 = 0LL;
    v11 = v10 ? *v10 : 0;
    for ( i = 0; (int)i < v11; ++i )
    {
      v14 = *(_QWORD *)(a1 + 16);
      hWnd = 0LL;
      if ( (unsigned int)sub_18005EAE0(v14, i, &hWnd) && hWnd != a2 )
        SendMessageW(hWnd, dword_1807027B0, 0LL, (LPARAM)&lParam);
    }
  }
  return (unsigned int)v9;
}
