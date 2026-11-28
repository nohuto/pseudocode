/*
 * XREFs of sub_1800FE724 @ 0x1800FE724
 * Callers:
 *     SHELL32_CloseAutoplayPrompt_0 @ 0x1800FE6CC (SHELL32_CloseAutoplayPrompt_0.c)
 *     sub_18045E560 @ 0x18045E560 (sub_18045E560.c)
 *     sub_18045E720 @ 0x18045E720 (sub_18045E720.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     sub_1800FE7B8 @ 0x1800FE7B8 (sub_1800FE7B8.c)
 *     sub_1801FD058 @ 0x1801FD058 (sub_1801FD058.c)
 */

__int64 __fastcall sub_1800FE724(__int64 a1, const WCHAR *a2, __int64 *a3)
{
  int v6; // edi
  _DWORD *v7; // rax
  int v8; // esi
  int v9; // ebx
  __int64 v11; // rbp

  *a3 = 0LL;
  sub_18005844C((_RTL_RUN_ONCE *)(a1 + 16));
  v6 = sub_1800FE7B8(a1);
  if ( v6 >= 0 )
  {
    v7 = *(_DWORD **)(a1 + 72);
    v6 = -2147023728;
    v8 = v7 ? *v7 : 0;
    v9 = 0;
    if ( v8 > 0 )
    {
      while ( 1 )
      {
        v11 = sub_180049680(*(int **)(a1 + 72), v9);
        if ( !lstrcmpiW((LPCWSTR)(v11 + 12), a2) )
          break;
        if ( ++v9 >= v8 )
          goto LABEL_5;
      }
      *a3 = v11;
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 8));
      v6 = 0;
      if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
        sub_1801FD058(*((_QWORD *)off_1806FE008 + 2), 10LL, &unk_18066CE18, a2);
    }
  }
LABEL_5:
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  return (unsigned int)v6;
}
