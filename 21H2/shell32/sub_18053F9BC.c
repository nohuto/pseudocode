/*
 * XREFs of sub_18053F9BC @ 0x18053F9BC
 * Callers:
 *     sub_18038C3CC @ 0x18038C3CC (sub_18038C3CC.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18053F67C @ 0x18053F67C (sub_18053F67C.c)
 *     sub_18054003C @ 0x18054003C (sub_18054003C.c)
 */

__int64 __fastcall sub_18053F9BC(__int64 a1, char **a2)
{
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // r9
  __int64 v8; // [rsp+20h] [rbp-248h]
  unsigned __int64 v9; // [rsp+30h] [rbp-238h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-230h] BYREF
  WCHAR v11[264]; // [rsp+40h] [rbp-228h] BYREF

  *a2 = 0LL;
  v3 = sub_18054003C(a1, &pv, &v9);
  if ( v3 >= 0 )
  {
    sub_18053F67C(&v9, (unsigned __int8 *)pv, v9);
    v3 = sub_180093F10((char *)v11, 260LL, (const char *)L"%0I64x", v9);
    if ( v3 >= 0 )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( v11[v6] );
      v3 = sub_180086AE0(v5, v4, v11, v6, v8, a2);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v3;
}
