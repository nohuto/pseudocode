/*
 * XREFs of sub_1804A1130 @ 0x1804A1130
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     sub_1804A0264 @ 0x1804A0264 (sub_1804A0264.c)
 *     sub_1804A0434 @ 0x1804A0434 (sub_1804A0434.c)
 *     sub_1804A0998 @ 0x1804A0998 (sub_1804A0998.c)
 */

__int64 __fastcall sub_1804A1130(__int64 a1)
{
  signed int v2; // edi
  _DWORD *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  int v6; // ebx
  int **v7; // r14
  int v8; // ecx
  int *v9; // rax

  v2 = -2147024882;
  v3 = sub_1800C51B0(24, 20);
  v6 = 0;
  v7 = (int **)(a1 + 64);
  *(_QWORD *)(a1 + 64) = v3;
  if ( v3 )
  {
    v2 = sub_1804A0264(a1, v4, v5);
    if ( v2 >= 0 )
    {
      v2 = sub_1804A0998(a1);
      if ( v2 >= 0 )
      {
        v2 = sub_1804A0434(a1);
        if ( v2 >= 0 )
        {
          if ( *v7 )
            v8 = **v7;
          else
            v8 = 0;
          if ( v8 )
          {
            v9 = *(int **)(a1 + 72);
            if ( v9 )
              v6 = *v9;
            v2 = v6 == 0 ? 0x80004005 : 0;
          }
          else
          {
            v2 = -2147467259;
          }
        }
      }
    }
  }
  return sub_18049F8A4(a1, 0x400u, a1 + 64, v2);
}
