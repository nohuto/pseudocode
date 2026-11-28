/*
 * XREFs of sub_1801F2890 @ 0x1801F2890
 * Callers:
 *     sub_1801FC6B0 @ 0x1801FC6B0 (sub_1801FC6B0.c)
 * Callees:
 *     sub_1800DA080 @ 0x1800DA080 (sub_1800DA080.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801F24E8 @ 0x1801F24E8 (sub_1801F24E8.c)
 *     sub_1801F2A58 @ 0x1801F2A58 (sub_1801F2A58.c)
 *     sub_1801F3A68 @ 0x1801F3A68 (sub_1801F3A68.c)
 *     sub_1801F58D0 @ 0x1801F58D0 (sub_1801F58D0.c)
 *     sub_1801F5F30 @ 0x1801F5F30 (sub_1801F5F30.c)
 *     sub_1801F6ED0 @ 0x1801F6ED0 (sub_1801F6ED0.c)
 *     sub_1801F95E8 @ 0x1801F95E8 (sub_1801F95E8.c)
 *     sub_1801FCE2C @ 0x1801FCE2C (sub_1801FCE2C.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_18044AD18 @ 0x18044AD18 (sub_18044AD18.c)
 */

__int64 __fastcall sub_1801F2890(__int64 a1, __int64 a2, unsigned int a3)
{
  int v6; // ebx
  int v7; // eax
  int v8; // ebx
  BOOL v9; // esi
  unsigned int v11; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-40h] BYREF

  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 29LL, &unk_18064EAD8, a3);
  v6 = sub_1801F58D0(a1 + 132, &v11);
  if ( v6 >= 0 )
  {
    v7 = sub_1801F3A68(*(_QWORD *)(a1 + 704), v11, a1 + 132, 0LL);
    if ( v7 == 2 )
    {
      v8 = 1;
    }
    else
    {
      if ( v7 != 3 )
      {
        v6 = -2147467259;
        if ( v7 == 1 )
          return (unsigned int)-2147023673;
        return (unsigned int)v6;
      }
      v8 = 0;
    }
    v9 = sub_1801F6ED0(*(LPCITEMIDLIST *)(a1 + 656)) == 0;
    if ( v8 )
    {
      v6 = sub_1801F2A58(a1, *(_QWORD *)(a1 + 656), a2, a3);
    }
    else
    {
      v6 = sub_1801F24E8(a1);
      if ( v6 < 0 )
        return (unsigned int)v6;
      v6 = sub_1801F95E8(a1, &pv);
      if ( v6 < 0 )
        return (unsigned int)v6;
      v6 = sub_1801F2A58(a1, pv, a2, a3);
      CoTaskMemFree(pv);
    }
    if ( v6 >= 0 && v9 && !(unsigned int)sub_1800DA080() )
    {
      if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
        sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 2), 30LL, &unk_18064EAD8);
      v6 = sub_1801F5F30(v11, &pv);
      if ( v6 >= 0 )
      {
        sub_18044AD18(pv);
        CoTaskMemFree(pv);
      }
    }
  }
  return (unsigned int)v6;
}
