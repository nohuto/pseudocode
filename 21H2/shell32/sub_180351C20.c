/*
 * XREFs of sub_180351C20 @ 0x180351C20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180353DF4 @ 0x180353DF4 (sub_180353DF4.c)
 *     sub_1803541FC @ 0x1803541FC (sub_1803541FC.c)
 *     sub_1803542A4 @ 0x1803542A4 (sub_1803542A4.c)
 *     sub_1803544CC @ 0x1803544CC (sub_1803544CC.c)
 *     sub_1803571C0 @ 0x1803571C0 (sub_1803571C0.c)
 *     sub_180357834 @ 0x180357834 (sub_180357834.c)
 *     sub_180357EB4 @ 0x180357EB4 (sub_180357EB4.c)
 */

__int64 __fastcall sub_180351C20(__int64 a1, const WCHAR *a2)
{
  int v2; // esi
  char v4; // cl
  int v6; // r15d
  char v7; // al
  char v8; // cl
  int v9; // eax
  int v10; // r13d
  __int64 v11; // r14
  int v12; // r14d
  char v13; // al
  char v14; // al
  int v15; // eax
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  _DWORD v18[2]; // [rsp+28h] [rbp-18h] BYREF

  v2 = 0;
  v4 = *(_BYTE *)(a1 + 376);
  v6 = 0;
  if ( (v4 & 2) == 0 )
  {
    v7 = v4;
    v8 = v4 & 0x40;
    *(_BYTE *)(a1 + 376) = v7 | 2;
    if ( !a2 && !v8 )
      goto LABEL_32;
    v9 = *(_DWORD *)(a1 + 144);
    if ( a2 )
      goto LABEL_10;
    if ( v8 )
    {
      if ( v9 != 1 )
        goto LABEL_10;
    }
    else if ( v9 )
    {
LABEL_10:
      v10 = 0;
LABEL_11:
      if ( v9 )
      {
        if ( !v8 )
        {
LABEL_17:
          pv = 0LL;
          v12 = 0;
          if ( a2 )
          {
            v6 = sub_1803544CC(a1 - 328, a2, **(unsigned __int16 **)(a1 + 112), &pv);
            if ( !v6 )
            {
              v13 = *(_BYTE *)(a1 + 376);
              if ( (v13 & 0x40) == 0 )
              {
                ++*(_DWORD *)(a1 + 144);
                *(_BYTE *)(a1 + 376) = v13 | 0x40;
              }
              v12 = lstrlenW(a2);
            }
          }
          else
          {
            v14 = *(_BYTE *)(a1 + 376);
            if ( (v14 & 0x40) != 0 )
            {
              --*(_DWORD *)(a1 + 144);
              *(_BYTE *)(a1 + 376) = v14 & 0xBF;
            }
          }
          if ( !v10 )
            goto LABEL_27;
          v6 = sub_1803544CC(a1 - 328, *(_QWORD *)(a1 + 136), **(unsigned __int16 **)(a1 + 112), &pv);
          if ( v6 >= 0 )
          {
            v12 = lstrlenW(*(LPCWSTR *)(a1 + 136));
LABEL_27:
            if ( v6 >= 0 )
            {
              sub_180353DF4(a1 - 328, v18);
              sub_1803571C0(a1 - 328, pv, 1LL);
              v15 = v18[0];
              if ( (*(_BYTE *)(a1 + 376) & 0x40) != 0 )
              {
                *(_DWORD *)(a1 + 352) = v18[0];
                v2 = v15 + v12;
              }
              else
              {
                *(_DWORD *)(a1 + 352) = 0;
              }
              *(_DWORD *)(a1 + 356) = v2;
              v18[0] = v12 + v15;
              v18[1] = v12 + v15;
              sub_180357834(a1 - 328, v18);
              CoTaskMemFree(pv);
              sub_180357EB4(a1 - 328);
            }
          }
LABEL_32:
          *(_BYTE *)(a1 + 376) &= ~2u;
          return (unsigned int)v6;
        }
        v11 = a1 - 328;
      }
      else
      {
        CoTaskMemFree(*(LPVOID *)(a1 + 136));
        v11 = a1 - 328;
        *(_QWORD *)(a1 + 136) = 0LL;
        sub_1803541FC(a1 - 328, a1 + 136, 0LL);
      }
      v6 = sub_1803542A4(v11, &pv, 1LL);
      if ( !v6 )
        sub_180357834(v11, &pv);
      goto LABEL_17;
    }
    v10 = 1;
    goto LABEL_11;
  }
  return (unsigned int)v6;
}
