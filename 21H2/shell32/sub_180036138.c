/*
 * XREFs of sub_180036138 @ 0x180036138
 * Callers:
 *     sub_18003602C @ 0x18003602C (sub_18003602C.c)
 *     sub_1800360C8 @ 0x1800360C8 (sub_1800360C8.c)
 * Callees:
 *     sub_1800361EC @ 0x1800361EC (sub_1800361EC.c)
 *     sub_1800366D0 @ 0x1800366D0 (sub_1800366D0.c)
 *     sub_180037FA4 @ 0x180037FA4 (sub_180037FA4.c)
 *     sub_18006A044 @ 0x18006A044 (sub_18006A044.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_180036138(__int64 a1)
{
  __int64 v2; // rax
  bool v3; // zf
  __int64 v5; // rax
  int v6; // eax
  __int64 v7; // rbx
  __int64 v8; // rax

  v2 = *(_QWORD *)(a1 + 424);
  v3 = v2 == 0;
  if ( !v2 )
  {
    v5 = sub_180114470(1096LL, &unk_180704D38);
    if ( v5 )
      v5 = sub_1800366D0(v5);
    *(_QWORD *)(a1 + 424) = v5;
    v3 = v5 == 0;
    if ( v5 )
    {
      v6 = sub_1800361EC(v5);
      v7 = *(_QWORD *)(a1 + 424);
      if ( v6 < 0 )
      {
        if ( v7 )
          sub_180037FA4(*(LPVOID *)(a1 + 424));
        *(_QWORD *)(a1 + 424) = 0LL;
        v8 = 0LL;
      }
      else
      {
        *(_QWORD *)(v7 + 1056) = *(_QWORD *)(a1 + 136);
        *(_DWORD *)(v7 + 1064) = 11;
        *(_DWORD *)(v7 + 1068) = 1329;
        *(_DWORD *)(v7 + 1080) = sub_18006A044();
        v8 = *(_QWORD *)(a1 + 424);
      }
      v3 = v8 == 0;
    }
  }
  return !v3;
}
