/*
 * XREFs of sub_18033AE90 @ 0x18033AE90
 * Callers:
 *     sub_18033B39C @ 0x18033B39C (sub_18033B39C.c)
 * Callees:
 *     sub_1803F4288 @ 0x1803F4288 (sub_1803F4288.c)
 */

void __fastcall sub_18033AE90(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // r8
  int v3; // r9d
  __int64 v4; // rax

  if ( *(_BYTE *)(a1 + 153) )
  {
    v1 = sub_1803F4288(*(_QWORD *)(a1 + 104) / 3uLL);
    if ( *(_BYTE *)(v2 + 157) == (_BYTE)v3 )
    {
      if ( v1 != 5000 && *(_BYTE *)(v2 + 152) == (_BYTE)v3 && *(_DWORD *)(v2 + 12) > 0x1F40u )
      {
        *(_BYTE *)(v2 + 157) = 1;
        *(_QWORD *)(v2 + 72) = 0x3FB999999999999ALL;
        v4 = 0x3FA999999999999ALL;
LABEL_10:
        *(_QWORD *)(v2 + 112) = v4;
      }
    }
    else if ( v1 == 5000 && *(_BYTE *)(v2 + 152) == (_BYTE)v3 )
    {
      v4 = 0x3FB999999999999ALL;
      *(_DWORD *)(v2 + 12) = v3;
      *(_QWORD *)(v2 + 72) = 0x3FB999999999999ALL;
      *(_BYTE *)(v2 + 157) = v3;
      goto LABEL_10;
    }
  }
}
