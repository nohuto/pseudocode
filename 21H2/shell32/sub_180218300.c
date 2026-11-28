/*
 * XREFs of sub_180218300 @ 0x180218300
 * Callers:
 *     sub_180218D2C @ 0x180218D2C (sub_180218D2C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180223D68 @ 0x180223D68 (sub_180223D68.c)
 *     sub_1802712BC @ 0x1802712BC (sub_1802712BC.c)
 */

__int64 __fastcall sub_180218300(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v6; // [rsp+40h] [rbp-28h]
  LPVOID v7; // [rsp+48h] [rbp-20h] BYREF
  int v8; // [rsp+50h] [rbp-18h] BYREF

  v2 = 0;
  if ( *(_QWORD *)(a1 + 544) && CoCreateInstance(&stru_180625CC0, 0LL, 1u, &stru_180650448, &v7) >= 0 )
  {
    if ( (*(int (__fastcall **)(LPVOID, int *))(*(_QWORD *)v7 + 24LL))(v7, &v8) >= 0 )
    {
      if ( v8 )
      {
        if ( (unsigned int)sub_180223D68(a1, &stru_180616FE0) )
        {
          v2 = sub_1802712BC((unsigned int)&stru_180616FE0, 23373, 23374, 5, *(_QWORD *)(a1 + 720));
          if ( v2 >= 0 )
          {
            v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 40LL))(a2);
            (*(void (__fastcall **)())(*(_QWORD *)v6 + 16LL))();
          }
        }
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v2;
}
