/*
 * XREFs of sub_1800D2560 @ 0x1800D2560
 * Callers:
 *     sub_1800D2438 @ 0x1800D2438 (sub_1800D2438.c)
 * Callees:
 *     sub_18005A980 @ 0x18005A980 (sub_18005A980.c)
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     sub_1800D26A8 @ 0x1800D26A8 (sub_1800D26A8.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D2560(_QWORD *a1, _OWORD *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rcx
  _QWORD *v7; // rbx
  _OWORD *v8; // rax
  __int128 v9; // xmm1
  _DWORD *v10; // rcx
  _DWORD *v11; // rcx
  _QWORD *v12; // rcx
  int v13; // edi

  *a1 = 0LL;
  v4 = sub_180114470(640LL, &unk_180704D38);
  if ( !v4 )
    return (unsigned int)-2147024882;
  v5 = sub_1800D26A8(v4);
  v6 = 4LL;
  v7 = (_QWORD *)v5;
  v8 = (_OWORD *)(v5 + 24);
  do
  {
    *v8 = *a2;
    v8[1] = a2[1];
    v8[2] = a2[2];
    v8[3] = a2[3];
    v8[4] = a2[4];
    v8[5] = a2[5];
    v8[6] = a2[6];
    v8 += 8;
    v9 = a2[7];
    a2 += 8;
    *(v8 - 1) = v9;
    --v6;
  }
  while ( v6 );
  *v8 = *a2;
  v8[1] = a2[1];
  v8[2] = a2[2];
  v8[3] = a2[3];
  v8[4] = a2[4];
  v7[77] = 0LL;
  *a1 = 0LL;
  if ( sub_1800981D0(dword_180622098, &iid) )
  {
    *a1 = v7;
    (*(void (__fastcall **)(_QWORD *))(*v7 + 8LL))(v7);
    v13 = 0;
  }
  else
  {
    if ( sub_1800981D0(v10, dword_18061F228) )
    {
      *a1 = v7;
      v13 = 0;
      v12 = v7;
    }
    else
    {
      if ( sub_1800981D0(v11, v11) )
      {
        v12 = v7 + 1;
        v13 = 0;
        *a1 = v7 + 1;
      }
      else
      {
        v13 = -2147467262;
        v12 = 0LL;
      }
      if ( v13 < 0 )
        goto LABEL_10;
    }
    (*(void (__fastcall **)(_QWORD *))(*v12 + 8LL))(v12);
  }
LABEL_10:
  sub_18005A980((__int64)v7);
  return (unsigned int)v13;
}
