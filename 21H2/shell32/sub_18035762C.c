/*
 * XREFs of sub_18035762C @ 0x18035762C
 * Callers:
 *     sub_180357790 @ 0x180357790 (sub_180357790.c)
 * Callees:
 *     sub_180048650 @ 0x180048650 (sub_180048650.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180355568 @ 0x180355568 (sub_180355568.c)
 *     sub_180355744 @ 0x180355744 (sub_180355744.c)
 *     sub_180357368 @ 0x180357368 (sub_180357368.c)
 *     sub_1803579F8 @ 0x1803579F8 (sub_1803579F8.c)
 */

__int64 __fastcall sub_18035762C(__int64 a1)
{
  int v2; // ebx
  __int64 result; // rax
  unsigned int v4; // r14d
  int i; // r12d
  int v6; // eax
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rcx
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // r15
  unsigned __int64 v12; // rbx
  WCHAR *v13; // rbx
  __int64 v14; // rbp
  LPVOID pv; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 392) + 32LL))(*(_QWORD *)(a1 + 392));
  v4 = 0;
  for ( i = result; (int)v4 <= i; v2 = result + 1 )
  {
    v6 = sub_1803579F8(a1, v4);
    v7 = v6;
    if ( v6 > v2 )
    {
      if ( sub_180355744(a1, v2, v6) )
      {
        sub_180357368(a1, v2, v7, &pszStart);
      }
      else if ( (unsigned int)sub_180355568(a1, v2, v7)
             && (int)sub_180048650(v8, 1u, *(unsigned int *)(a1 + 432), &pv) >= 0 )
      {
        v9 = *(_QWORD *)(a1 + 624);
        v10 = v9 + 2 * v7;
        v11 = v9 + 2LL * v2;
        if ( v10 > v11 )
        {
          do
          {
            v12 = v10 - 2;
            if ( !IsCharSpaceW(*(_WORD *)(v10 - 2)) )
              break;
            v10 -= 2LL;
          }
          while ( v12 > v11 );
        }
        v13 = (WCHAR *)pv;
        v14 = (__int64)(v10 - *(_QWORD *)(a1 + 624)) >> 1;
        sub_180093F10(
          (char *)pv,
          *(unsigned int *)(a1 + 432),
          *(const char **)(a1 + 424),
          **(unsigned __int16 **)(a1 + 440));
        sub_180357368(a1, v14, v7, v13);
        CoTaskMemFree(v13);
      }
    }
    result = sub_1803579F8(a1, v4++);
  }
  return result;
}
