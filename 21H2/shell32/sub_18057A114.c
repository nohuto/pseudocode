/*
 * XREFs of sub_18057A114 @ 0x18057A114
 * Callers:
 *     sub_1802BEA18 @ 0x1802BEA18 (sub_1802BEA18.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180579FF4 @ 0x180579FF4 (sub_180579FF4.c)
 */

__int64 __fastcall sub_18057A114(_QWORD *a1)
{
  int v2; // ebx
  __int64 v3; // rcx
  LPVOID ppv; // [rsp+40h] [rbp+10h] BYREF
  int v6; // [rsp+48h] [rbp+18h] BYREF

  *a1 = 0LL;
  LODWORD(ppv) = 0;
  combase_90(&ppv);
  if ( !(_DWORD)ppv || (v6 = 0, combase_157(&v6), v6) )
  {
    ppv = 0LL;
    sub_18001757C((__int64 *)&ppv);
    v2 = sub_180579FF4(v3, &ppv);
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(LPVOID, _QWORD *))(*(_QWORD *)ppv + 24LL))(ppv, a1);
  }
  else
  {
    ppv = 0LL;
    sub_18001757C((__int64 *)&ppv);
    v2 = CoCreateInstance(&stru_180676F58, 0LL, 3u, &stru_180676F68, &ppv);
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(LPVOID, _QWORD *))(*(_QWORD *)ppv + 24LL))(ppv, a1);
  }
  sub_18001757C((__int64 *)&ppv);
  return (unsigned int)v2;
}
