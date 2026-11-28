/*
 * XREFs of sub_18044AF30 @ 0x18044AF30
 * Callers:
 *     sub_1801F3A68 @ 0x1801F3A68 (sub_1801F3A68.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1801FCE2C @ 0x1801FCE2C (sub_1801FCE2C.c)
 *     sub_18044AEB4 @ 0x18044AEB4 (sub_18044AEB4.c)
 *     sub_18044B230 @ 0x18044B230 (sub_18044B230.c)
 *     sub_18044B288 @ 0x18044B288 (sub_18044B288.c)
 *     sub_18044B590 @ 0x18044B590 (sub_18044B590.c)
 */

__int64 __fastcall sub_18044AF30(__int64 a1, int a2, int a3, int a4)
{
  unsigned int v5; // edi
  _DWORD *v9; // rax
  void *v10; // rbx

  v5 = 2;
  v9 = sub_1800B8AC0(0x58uLL);
  v10 = v9;
  if ( v9 )
  {
    *v9 = a2;
    v9[6] = a3;
    v9[7] = 1;
    *((_QWORD *)v9 + 8) = 0LL;
    *((_WORD *)v9 + 2) = 0;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    if ( (int)sub_18044B230(v10) >= 0 )
    {
      if ( (unsigned int)sub_18044B288(v10) )
      {
        v5 = 1;
      }
      else if ( a4 )
      {
        if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
          sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 2), 0xAu, (__int64)&unk_18066C978);
        v5 = sub_18044B590(v10, a1);
      }
    }
    sub_18044AEB4(v10);
  }
  return v5;
}
