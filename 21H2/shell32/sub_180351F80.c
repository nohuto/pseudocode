/*
 * XREFs of sub_180351F80 @ 0x180351F80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180352A90 @ 0x180352A90 (sub_180352A90.c)
 *     sub_180353DF4 @ 0x180353DF4 (sub_180353DF4.c)
 *     sub_1803544CC @ 0x1803544CC (sub_1803544CC.c)
 *     sub_180354914 @ 0x180354914 (sub_180354914.c)
 *     sub_180356FFC @ 0x180356FFC (sub_180356FFC.c)
 *     sub_1803571C0 @ 0x1803571C0 (sub_1803571C0.c)
 *     sub_180357834 @ 0x180357834 (sub_180357834.c)
 */

__int64 __fastcall sub_180351F80(__int64 a1, __int64 a2)
{
  char v2; // al
  int v3; // edi
  __int64 v6; // rsi
  bool v7; // zf
  __int64 v8; // rcx
  int v9; // eax
  int v10; // ecx
  _DWORD v12[2]; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  _DWORD v14[2]; // [rsp+40h] [rbp-10h] BYREF

  v2 = *(_BYTE *)(a1 + 376);
  v3 = 0;
  if ( (v2 & 2) == 0 )
  {
    v6 = a1 - 328;
    v7 = *(_DWORD *)(a1 + 144) == 0;
    *(_BYTE *)(a1 + 376) = v2 | 2;
    v8 = a1 - 328;
    if ( v7 )
    {
      sub_180354914(v8, &pv);
      v3 = sub_180356FFC(v6, a2, v12);
      if ( !v3 )
      {
        sub_180352A90(v10, (unsigned int)&pv, v12[0], v12[0] + 1, 0);
        sub_180357834(v6, &pv);
      }
    }
    else
    {
      v3 = sub_180356FFC(v8, a2, 0LL);
      if ( !v3 )
      {
        v7 = (*(_DWORD *)(a1 + 144))-- == 1;
        if ( v7 )
        {
          v3 = sub_1803544CC(v6, *(_QWORD *)(a1 + 136), **(unsigned __int16 **)(a1 + 112), &pv);
          if ( v3 >= 0 )
          {
            sub_180353DF4(v6, v12);
            sub_1803571C0(v6, pv, 1LL);
            v9 = lstrlenW(*(LPCWSTR *)(a1 + 136));
            v12[0] += v9;
            v12[1] = v12[0];
            v14[0] = v12[0];
            v14[1] = v12[0];
            sub_180357834(v6, v14);
            CoTaskMemFree(pv);
          }
        }
      }
    }
    *(_BYTE *)(a1 + 376) &= ~2u;
  }
  return (unsigned int)v3;
}
