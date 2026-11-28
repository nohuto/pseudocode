/*
 * XREFs of SHELL32_CDBurn_CloseSession_0 @ 0x18046FB54
 * Callers:
 *     SHELL32_CDBurn_CloseSession @ 0x1802CBAB0 (SHELL32_CDBurn_CloseSession.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1801EF450 @ 0x1801EF450 (sub_1801EF450.c)
 *     sub_18046FB14 @ 0x18046FB14 (sub_18046FB14.c)
 */

int __fastcall SHELL32_CDBurn_CloseSession_0(int a1)
{
  _DWORD *v2; // rax
  _QWORD *v3; // rbx

  sub_1801EF450(&stru_18064A220, 4327);
  v2 = sub_1800B8AC0(0x18uLL);
  v3 = v2;
  if ( v2 )
  {
    v2[1] = 0;
    *((_QWORD *)v2 + 1) = 0LL;
    *((_QWORD *)v2 + 2) = 0LL;
    *v2 = a1;
  }
  else
  {
    v3 = 0LL;
  }
  if ( v3 )
  {
    LODWORD(v2) = SHCreateThread(sub_1804701E0, v3, 5u, 0LL);
    if ( !(_DWORD)v2 )
      LODWORD(v2) = (unsigned int)sub_18046FB14(v3);
  }
  return (int)v2;
}
