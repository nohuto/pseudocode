/*
 * XREFs of sub_18045E7FC @ 0x18045E7FC
 * Callers:
 *     sub_18045E720 @ 0x18045E720 (sub_18045E720.c)
 * Callees:
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     sub_1800FE7B8 @ 0x1800FE7B8 (sub_1800FE7B8.c)
 *     sub_1801FD0C0 @ 0x1801FD0C0 (sub_1801FD0C0.c)
 *     sub_1802C2210 @ 0x1802C2210 (sub_1802C2210.c)
 */

__int64 __fastcall sub_18045E7FC(__int64 a1, const WCHAR *a2)
{
  int v4; // r14d
  _DWORD *v5; // rcx
  int v6; // ebp
  int v7; // edi
  __int64 v8; // r13

  sub_18005844C((_RTL_RUN_ONCE *)(a1 + 16));
  v4 = sub_1800FE7B8(a1);
  if ( v4 >= 0 )
  {
    v5 = *(_DWORD **)(a1 + 72);
    v6 = v5 ? *v5 : 0;
    v7 = 0;
    if ( v6 > 0 )
    {
      while ( 1 )
      {
        v8 = sub_180049680(*(int **)(a1 + 72), v7);
        if ( !lstrcmpiW((LPCWSTR)(v8 + 12), a2) )
          break;
        if ( ++v7 >= v6 )
          goto LABEL_12;
      }
      sub_1802C2210((volatile signed __int32 *)v8);
      sub_180047A80(*(_QWORD *)(a1 + 72), v7);
      v4 = 0;
      if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
        sub_1801FD0C0(*((_QWORD *)off_1806FE008 + 2), 0xDu, (__int64)&unk_18066CE18, a2);
    }
  }
LABEL_12:
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  return (unsigned int)v4;
}
