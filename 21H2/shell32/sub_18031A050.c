/*
 * XREFs of sub_18031A050 @ 0x18031A050
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     sub_180316A58 @ 0x180316A58 (sub_180316A58.c)
 *     sub_18031C05C @ 0x18031C05C (sub_18031C05C.c)
 *     sub_18031C23C @ 0x18031C23C (sub_18031C23C.c)
 *     sub_180531BF0 @ 0x180531BF0 (sub_180531BF0.c)
 */

__int64 __fastcall sub_18031A050(__int64 a1, __int64 a2, unsigned __int16 *a3, unsigned __int16 *a4)
{
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  LPVOID v14[5]; // [rsp+20h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+60h] [rbp+18h] BYREF

  v8 = -2147024809;
  if ( a3 && a4 && *a3 && *a4 )
  {
    if ( a3 == a4 )
    {
      return 0;
    }
    else if ( (a2 & 0x90000000) != 0 )
    {
      v8 = sub_18004BD04(a3, (__int64 *)v14);
      if ( v8 >= 0 )
      {
        v8 = sub_18004BD04(a4, (__int64 *)&pv);
        if ( v8 >= 0 )
        {
          v8 = sub_18031C23C(v9, &unk_1806327B0, v14[0], pv);
          if ( !v8 )
          {
            v8 = sub_18031C05C(v10, v14[0], pv);
            if ( !v8
              && ((a2 & 0x80000000) == 0
               || (v8 = sub_18031C23C(v11, &rpkey, v14[0], pv)) == 0
               && (v8 = sub_18031C23C(v12, &unk_180626010, v14[0], pv)) == 0) )
            {
              v8 = sub_180531BF0(a1 & -(__int64)(a1 != 40), a3, a4, a2);
            }
          }
          CoTaskMemFree(pv);
        }
        CoTaskMemFree(v14[0]);
      }
    }
    else
    {
      return (unsigned int)sub_180316A58(a1 & -(__int64)(a1 != 40), a2, a3, a4);
    }
  }
  return (unsigned int)v8;
}
