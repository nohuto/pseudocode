/*
 * XREFs of sub_18045E33C @ 0x18045E33C
 * Callers:
 *     sub_1802C6AD0 @ 0x1802C6AD0 (sub_1802C6AD0.c)
 *     sub_18045E560 @ 0x18045E560 (sub_18045E560.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800FE7B8 @ 0x1800FE7B8 (sub_1800FE7B8.c)
 *     sub_1801FD058 @ 0x1801FD058 (sub_1801FD058.c)
 *     sub_1801FD0C0 @ 0x1801FD0C0 (sub_1801FD0C0.c)
 *     sub_1802C2210 @ 0x1802C2210 (sub_1802C2210.c)
 *     sub_18045E634 @ 0x18045E634 (sub_18045E634.c)
 */

__int64 __fastcall sub_18045E33C(__int64 a1, const wchar_t *a2, _QWORD *a3, __int64 *a4)
{
  int v7; // esi
  _DWORD *v8; // rax
  __int64 v9; // rdi
  int *v10; // rcx
  int v11; // r14d
  int v12; // ebp
  __int64 v13; // rax
  __int64 v14; // rcx

  *a4 = 0LL;
  sub_18005844C((_RTL_RUN_ONCE *)&stru_180702480);
  v7 = sub_1800FE7B8((__int64)&qword_180702470);
  if ( v7 >= 0 )
  {
    v8 = sub_1800B8AC0(0x230uLL);
    v9 = (__int64)v8;
    if ( v8 )
    {
      v8[133] = -1;
      *(_QWORD *)v8 = &off_1805EB4B0;
      v8[2] = 1;
      *((_QWORD *)v8 + 67) = 0LL;
    }
    else
    {
      v9 = 0LL;
    }
    if ( v9 )
    {
      v7 = sub_18045E634(v9, a2, a3);
      if ( v7 >= 0 )
      {
        if ( PathIsRootW((LPCWSTR)(v9 + 12)) )
        {
LABEL_21:
          v10 = (int *)qword_1807024B8;
        }
        else
        {
          v10 = (int *)qword_1807024B8;
          if ( qword_1807024B8 )
            v11 = *(_DWORD *)qword_1807024B8;
          else
            v11 = 0;
          v12 = 0;
          if ( v11 > 0 )
          {
            while ( v7 >= 0 )
            {
              v13 = sub_180049680(v10, v12);
              v14 = *a3 - *(_QWORD *)(v13 + 544);
              if ( *a3 == *(_QWORD *)(v13 + 544) )
                v14 = a3[1] - *(_QWORD *)(v13 + 552);
              if ( !v14 )
              {
                v7 = -2147024713;
                _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
                *a4 = v13;
                if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
                  sub_1801FD058(
                    *((_QWORD *)off_1806FE008 + 2),
                    0xBu,
                    (__int64)&unk_18066CE18,
                    (const wchar_t *)(v13 + 12));
              }
              if ( ++v12 >= v11 )
                goto LABEL_21;
              v10 = (int *)qword_1807024B8;
            }
            goto LABEL_28;
          }
        }
        if ( v7 >= 0 )
        {
          if ( (unsigned int)sub_18003EE20((__int64)v10, 0x7FFFFFFF, v9) == -1 )
          {
            v7 = -2147024882;
          }
          else
          {
            v7 = 0;
            _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
            _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
            *a4 = v9;
            if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
              sub_1801FD0C0(*((_QWORD *)off_1806FE008 + 2), 0xCu, (__int64)&unk_18066CE18, a2);
          }
        }
      }
LABEL_28:
      sub_1802C2210((volatile signed __int32 *)v9);
    }
  }
  LeaveCriticalSection(&stru_180702480);
  return (unsigned int)v7;
}
